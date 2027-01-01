using System.Diagnostics;
using System.Drawing.Drawing2D;
using System.Text.Json;

namespace Conduite;

internal sealed class MainForm : Form
{
    readonly Catalog catalog = new();
    Reader? reader; State? state; Task? worker; CancellationTokenSource? cancellation;
    bool closing, hotkeyRegistered;
    readonly CalibrationSession calibrationSession = new();
    bool Calibrating => calibrationSession.Pending != null;
    const int CalibrationHotkey = 0x4341;
    readonly ComboBox processes = new DarkCombo() { DropDownStyle = ComboBoxStyle.DropDownList, Width = 245 };
    readonly ComboBox targets = new DarkCombo() { DropDownStyle = ComboBoxStyle.DropDownList, Dock = DockStyle.Fill };
    readonly CheckBox automaticLevels = new() { Text = "Busca automática entre níveis", AutoSize = true, ForeColor = VisualTheme.Text };
    readonly IObjectiveSelector objectiveSelector = new HighestEligibleAttribute();
    int manualTarget, manualTree;
    readonly Label stateLabel = new() { AutoSize = true, MaximumSize = new(1050, 0) };
    readonly Label pathLabel = new() { AutoSize = true, MaximumSize = new(1000, 0) };
    readonly Label status = new() { AutoSize = true, MaximumSize = new(1040, 0), Font = new("Segoe UI", 10, FontStyle.Bold) };
    readonly RichTextBox history = new() { ReadOnly = true, BorderStyle = BorderStyle.None, WordWrap = false, DetectUrls = false, ScrollBars = RichTextBoxScrollBars.Both, Dock = DockStyle.Fill };
    readonly Button start = new ModernButton() { Text = "INICIAR — consome itens", AutoSize = true };
    readonly Button stop = new ModernButton() { Text = "■  Parar · F9", Enabled = false };
    readonly Button connect = new ModernButton() { Text = "Conectar / reconectar", AutoSize = true };
    readonly ToolTip processToolTip = new();
    readonly Button updateButton = new ModernButton() { Text = "↻  Atualizações", Width = 148, Height = 34, Margin = new(8, 8, 0, 0), Font = new("Segoe UI", 9, FontStyle.Bold) };
    [System.ComponentModel.DesignerSerializationVisibility(System.ComponentModel.DesignerSerializationVisibility.Hidden)]
    public bool CheckUpdatesOnStartup { get; set; } = true;
    bool checkingUpdates;
    readonly Dictionary<ActionKind, Calibration> calibration = [];
    readonly Dictionary<ActionKind, Label> calibrationLabels = [];
    readonly List<Control> locked = [];
    readonly List<Control> needsTree = [];
    readonly Label connectionBadge = new() { AutoSize = true };
    readonly Label footerState = new() { AutoSize = true };
    readonly Label counters = new() { AutoSize = true };
    readonly Label selectedTarget = new() { AutoSize = true };
    readonly ActivityStrip activity = new() { Dock = DockStyle.Fill };
    readonly GraphPanel graph;
    readonly System.Windows.Forms.Timer timer = new() { Interval = 200 };
    public bool Running => worker is { IsCompleted: false };
    public MainForm()
    {
        using (var iconStream = typeof(MainForm).Assembly.GetManifestResourceStream("ConduiteDoCosmo.ApplicationIcon.ico")
            ?? throw new InvalidOperationException("Ícone da aplicação não encontrado."))
        {
            Icon = new Icon(iconStream);
        }
        Text = $"Conduíte do Cosmo — .NET {Updater.CurrentVersionText}"; ClientSize = new(1440, 950); MinimumSize = new(1180, 850);
        AutoScaleMode = AutoScaleMode.Dpi; Font = new("Segoe UI", 10); StartPosition = FormStartPosition.CenterScreen;
        BackColor = VisualTheme.Background; ForeColor = VisualTheme.Text;
        graph = new(catalog) { Dock = DockStyle.Fill }; graph.Picked += PickTarget;
        var shell = new TableLayoutPanel() { Dock = DockStyle.Fill, Padding = new(18, 10, 18, 8), ColumnCount = 1, RowCount = 3 };
        shell.RowStyles.Add(new(SizeType.Absolute, 54)); shell.RowStyles.Add(new(SizeType.Percent, 100)); shell.RowStyles.Add(new(SizeType.Absolute, 34)); Controls.Add(shell);
        var headerBar = new TableLayoutPanel() { Dock = DockStyle.Fill, ColumnCount = 2, RowCount = 1, Margin = new(0) };
        headerBar.ColumnStyles.Add(new(SizeType.Percent, 100)); headerBar.ColumnStyles.Add(new(SizeType.AutoSize));
        var heading = new Label() { Text = "◈  Conduíte do Cosmo", Font = new("Segoe UI", 21, FontStyle.Bold), AutoSize = true, ForeColor = VisualTheme.Text };
        var header = new FlowLayoutPanel() { Dock = DockStyle.Fill, WrapContents = false, Margin = new(0) }; header.Controls.Add(heading);
        header.Controls.Add(new Label() { Text = $".NET {Updater.CurrentVersionText}", AutoSize = true, ForeColor = VisualTheme.Muted, Margin = new(14, 15, 0, 0) });
        updateButton.Click += async (_, _) => await CheckForUpdatesAsync(manual: true);
        headerBar.Controls.Add(header, 0, 0); headerBar.Controls.Add(updateButton, 1, 0); shell.Controls.Add(headerBar, 0, 0);
        var columns = new TableLayoutPanel() { Dock = DockStyle.Fill, ColumnCount = 2, RowCount = 1, Margin = new(0) }; columns.ColumnStyles.Add(new(SizeType.Percent, 63)); columns.ColumnStyles.Add(new(SizeType.Percent, 37)); shell.Controls.Add(columns, 0, 1);
        var left = new TableLayoutPanel() { Dock = DockStyle.Fill, ColumnCount = 1, RowCount = 2, Margin = new(0, 0, 14, 0) }; left.RowStyles.Add(new(SizeType.Percent, 100)); left.RowStyles.Add(new(SizeType.Absolute, 178)); columns.Controls.Add(left, 0, 0);
        var graphCard = new Card("◈  Árvore do Conduíte") { Dock = DockStyle.Fill }; left.Controls.Add(graphCard, 0, 0);
        var map = new TableLayoutPanel() { Dock = DockStyle.Fill, ColumnCount = 1, RowCount = 3, Margin = new(0) }; map.RowStyles.Add(new(SizeType.Percent, 100)); map.RowStyles.Add(new(SizeType.AutoSize)); map.RowStyles.Add(new(SizeType.Absolute, 32)); graphCard.Controls.Add(map);
        map.Controls.Add(graph, 0, 0);
        var legend = new FlowLayoutPanel() { AutoSize = true, Dock = DockStyle.Fill, Margin = new(0, 8, 0, 2) };
        foreach (var (text, color) in new[] { ("Disponível", Color.FromArgb(75, 176, 221)), ("Atual", VisualTheme.Yellow), ("Ativado", VisualTheme.Green), ("Alvo", VisualTheme.Orange), ("Caminho percorrido", VisualTheme.Yellow) })
            legend.Controls.Add(new Label() { Text = (text == "Caminho percorrido" ? "━ " : "● ") + text, ForeColor = color, AutoSize = true, Font = new("Segoe UI", 9), Margin = new(0, 0, 14, 0) });
        map.Controls.Add(legend, 0, 1); pathLabel.Dock = DockStyle.Fill; pathLabel.AutoSize = false; pathLabel.ForeColor = VisualTheme.Muted; pathLabel.Font = new("Segoe UI", 9); map.Controls.Add(pathLabel, 0, 2);
        var logCard = new Card("≡  Log da execução") { Dock = DockStyle.Fill, Margin = new(0) }; left.Controls.Add(logCard, 0, 1);
        history.BackColor = VisualTheme.Panel; history.ForeColor = VisualTheme.Text; history.Font = new("Segoe UI", 9); logCard.Controls.Add(history);
        var right = new FlowLayoutPanel() { Dock = DockStyle.Fill, FlowDirection = FlowDirection.TopDown, WrapContents = false, AutoScroll = true, Margin = new(0) }; columns.Controls.Add(right, 1, 0);
        var cards = new List<Card>();
        Card AddCard(string title, int height) { var c = new Card(title) { Height = height, Width = 460 }; cards.Add(c); right.Controls.Add(c); return c; }
        void ResizeCards() { foreach (var card in cards) card.Width = Math.Max(300, right.Width - SystemInformation.VerticalScrollBarWidth - 32); }
        right.Resize += (_, _) => ResizeCards();
        var connection = AddCard("▣  Processo e conexão", 136);
        var connections = new TableLayoutPanel() { Dock = DockStyle.Fill, ColumnCount = 3, RowCount = 3, Margin = new(0), BackColor = VisualTheme.Panel }; connections.ColumnStyles.Add(new(SizeType.Percent, 100)); connections.ColumnStyles.Add(new(SizeType.Absolute, 8)); connections.ColumnStyles.Add(new(SizeType.Absolute, 46)); connections.RowStyles.Add(new(SizeType.Absolute, 36)); connections.RowStyles.Add(new(SizeType.Absolute, 8)); connections.RowStyles.Add(new(SizeType.Percent, 100)); connection.Controls.Add(connections);
        processes.Dock = DockStyle.Fill; var refresh = new IconButton() { Name = "refreshClients", Glyph = ButtonIcon.RefreshCw, AccessibleName = "Atualizar clientes", Dock = DockStyle.Fill, Padding = new(0) }; refresh.Click += (_, _) => RefreshProcesses(); connect.Click += (_, _) => Connect();
        processToolTip.SetToolTip(refresh, "Atualizar clientes");
        connections.Controls.Add(processes, 0, 0); connections.Controls.Add(refresh, 2, 0);
        var connectionRow = new TableLayoutPanel() { Dock = DockStyle.Fill, ColumnCount = 2, RowCount = 1, Margin = new(0), BackColor = VisualTheme.Panel }; connectionRow.ColumnStyles.Add(new(SizeType.Percent, 45)); connectionRow.ColumnStyles.Add(new(SizeType.Percent, 55)); connectionRow.RowStyles.Add(new(SizeType.Percent, 100));
        connectionBadge.AutoSize = false; connectionBadge.Dock = DockStyle.Fill; connectionBadge.TextAlign = ContentAlignment.MiddleLeft; connectionBadge.ForeColor = VisualTheme.Red; connectionBadge.Text = "● Desconectado"; connectionBadge.Font = new("Segoe UI", 9); connectionRow.Controls.Add(connectionBadge, 0, 0); connect.AutoSize = false; connect.Dock = DockStyle.Fill; connect.Text = "Conectar / reconectar"; connect.Font = new("Segoe UI", 9); connectionRow.Controls.Add(connect, 1, 0); connections.Controls.Add(connectionRow, 0, 2); connections.SetColumnSpan(connectionRow, 3); locked.AddRange([processes, refresh, connect]);
        var controls = AddCard("☷  Controles", 290);
        var controlGrid = new TableLayoutPanel() { Dock = DockStyle.Fill, ColumnCount = 2, RowCount = 6, Margin = new(0), BackColor = VisualTheme.Panel }; controlGrid.ColumnStyles.Add(new(SizeType.Percent, 50)); controlGrid.ColumnStyles.Add(new(SizeType.Percent, 50));
        foreach (int height in new[] { 24, 39, 30, 50, 52, 32 }) controlGrid.RowStyles.Add(new(SizeType.Absolute, height)); controls.Controls.Add(controlGrid);
        selectedTarget.Text = "Nó alvo"; selectedTarget.ForeColor = VisualTheme.Muted; selectedTarget.Margin = new(2, 0, 2, 0); selectedTarget.TextAlign = ContentAlignment.MiddleLeft; controlGrid.Controls.Add(selectedTarget, 0, 0); controlGrid.SetColumnSpan(selectedTarget, 2);
        targets.Dock = DockStyle.Fill; targets.Margin = new(2, 2, 2, 7); controlGrid.Controls.Add(targets, 0, 1); controlGrid.SetColumnSpan(targets, 2); locked.Add(targets); targets.SelectedIndexChanged += (_, _) => SelectTarget();
        automaticLevels.Margin = new(2, 3, 2, 3); controlGrid.Controls.Add(automaticLevels, 0, 2); controlGrid.SetColumnSpan(automaticLevels, 2); locked.Add(automaticLevels);
        automaticLevels.CheckedChanged += (_, _) =>
        {
            if(automaticLevels.Checked)
            {
                manualTarget=graph.Target;manualTree=state?.TreeId??0;SelectAutomaticTarget();
            }
            else if(state!=null)
            {
                if(manualTree==state.TreeId&&manualTarget!=0)PickTarget(manualTarget);
                else SelectTarget();
            }
            SetLocked(Running||Calibrating);
        };
        start.Text = "▶  Iniciar"; start.BackColor = Color.FromArgb(8, 124, 63); start.Dock = DockStyle.Fill; start.AutoSize = false; start.Margin = new(2); start.Click += async (_, _) => await StartRun();
        stop.Dock = DockStyle.Fill; stop.Margin = new(2); stop.Click += (_, _) => Stop(); controlGrid.Controls.Add(start, 0, 3); controlGrid.Controls.Add(stop, 1, 3); locked.Add(start);
        int col = 0;
        foreach (var (action, label) in new[] { (ActionKind.Advance, "Exploração"), (ActionKind.Reset, "Separar Almas") })
        {
            var button = new ModernButton() { Text = action == ActionKind.Advance ? "◎ Gravar Exploração\nCtrl+A" : "↔ Gravar Separar\nCtrl+A", Dock = DockStyle.Fill, Font = new("Segoe UI", 9), Margin = new(2) };
            button.Click += (_, _) => BeginCalibration(action); controlGrid.Controls.Add(button, col, 4); locked.Add(button); needsTree.Add(button);
            var caption = new Label() { Text = label + ": não calibrado", Dock = DockStyle.Fill, ForeColor = VisualTheme.Muted, Font = new("Segoe UI", 8.5f), AutoEllipsis = true, Margin = new(2, 3, 2, 0), TextAlign = ContentAlignment.MiddleLeft }; calibrationLabels[action] = caption; controlGrid.Controls.Add(caption, col++, 5);
        }
        var execution = AddCard("↗  Execução", 228);
        var executionGrid = new TableLayoutPanel() { Dock = DockStyle.Fill, ColumnCount = 1, RowCount = 4, Margin = new(0) }; executionGrid.RowStyles.Add(new(SizeType.Absolute, 64)); executionGrid.RowStyles.Add(new(SizeType.Absolute, 24)); executionGrid.RowStyles.Add(new(SizeType.Absolute, 9)); executionGrid.RowStyles.Add(new(SizeType.Percent, 100)); execution.Controls.Add(executionGrid);
        stateLabel.Dock = DockStyle.Fill; stateLabel.AutoSize = false; stateLabel.Font = new("Segoe UI", 9); stateLabel.ForeColor = VisualTheme.Muted; executionGrid.Controls.Add(stateLabel, 0, 0);
        counters.Dock = DockStyle.Fill; counters.Font = new("Segoe UI", 9); counters.Text = "Avanços: 0   ·   Resets: 0"; executionGrid.Controls.Add(counters, 0, 1); executionGrid.Controls.Add(activity, 0, 2);
        status.Dock = DockStyle.Fill; status.AutoSize = false; status.Font = new("Segoe UI", 9); status.ForeColor = VisualTheme.Text; executionGrid.Controls.Add(status, 0, 3);
        var tips = AddCard("ⓘ  Dicas", 184); tips.Margin = new(0); var instructions = new Label() { Dock = DockStyle.Fill, Font = new("Segoe UI", 9), ForeColor = VisualTheme.Muted, Text = "• Manual: calibre cada botão com Ctrl+A.\n• Grafo: escolha o nó onde deseja parar.\n• Lista: escolha o atributo desejado.\n• Automático: pula dezenas e termina no 99.\n• Iniciar consome itens; F9 interrompe.\n• Conversão manual só no modo manual." }; tips.Controls.Add(instructions);
        var footer = new Panel() { Dock = DockStyle.Fill, BackColor = VisualTheme.Background }; footerState.Text = "● Desconectado"; footerState.ForeColor = VisualTheme.Red; footerState.Location = new(0, 9); footer.Controls.Add(footerState); shell.Controls.Add(footer, 0, 2);
        Shown += (_, _) =>
        {
            ResizeCards();
            VisualTheme.DarkTitle(Handle);
            if (CheckUpdatesOnStartup) _ = CheckForUpdatesAsync(manual: false);
        };
        needsTree.AddRange([targets, start]); ShowUnavailable("Conecte ao jogo e abra o Conduíte para visualizar uma árvore.");
        timer.Tick += (_, _) => Tick(); timer.Start(); RefreshProcesses(); Status("Somente monitoramento. Conecte ao jogo; abrir não inicia tentativas.");
        FormClosing += (_, e) =>
        {
            if (Running) { e.Cancel = true; closing = true; Stop(); Status("Encerrando; aguardando a operação pendente parar."); }
            else { CancelCalibration(); timer.Stop(); reader?.Dispose(); }
        };
    }
    protected override void Dispose(bool disposing)
    {
        if (disposing) processToolTip.Dispose();
        base.Dispose(disposing);
    }

    void SetLocked(bool value)
    {
        foreach (var c in locked) c.Enabled = !value;
        foreach (var c in needsTree) c.Enabled = !value && state != null;
        stop.Enabled = value && Running;
        targets.Enabled = !value && state != null && !automaticLevels.Checked;
        graph.CanPick = !value && state != null && !automaticLevels.Checked;
        updateButton.Enabled = !value && !checkingUpdates;
    }
    async Task CheckForUpdatesAsync(bool manual)
    {
        if (checkingUpdates || Running || Calibrating || IsDisposed) return;
        checkingUpdates = true;
        updateButton.Enabled = false;
        updateButton.Text = "Verificando...";
        try
        {
            using var cts = new CancellationTokenSource(TimeSpan.FromSeconds(15));
            var result = await Updater.CheckAsync(cts.Token);
            if (IsDisposed || closing) return;
            if (!result.UpdateAvailable || result.Update == null)
            {
                if (manual)
                {
                    Log($"Aplicativo atualizado (versão {Updater.CurrentVersionText}).", VisualTheme.Green);
                    MessageBox.Show(this, $"Você já está na versão mais recente ({Updater.CurrentVersionText}).", "Atualizações", MessageBoxButtons.OK, MessageBoxIcon.Information);
                }
                return;
            }
            if (Running || Calibrating) return;
            var update = result.Update;
            string remoteText = Updater.FormatVersion(update.Version);
            Log($"Nova versão disponível: {remoteText} (atual: {Updater.CurrentVersionText}).", VisualTheme.Cyan);

            string? processPath = Environment.ProcessPath;
            if (!Updater.CanSelfUpdate(processPath))
            {
                if (manual)
                {
                    var open = MessageBox.Show(
                        this,
                        $"Nova versão disponível: {remoteText} (atual: {Updater.CurrentVersionText}).\n\nA atualização automática funciona apenas no executável único (Release).\nDeseja abrir a página da release no navegador?",
                        "Atualização disponível",
                        MessageBoxButtons.YesNo,
                        MessageBoxIcon.Information);
                    if (open == DialogResult.Yes)
                        Process.Start(new ProcessStartInfo(update.ReleaseUrl) { UseShellExecute = true });
                }
                return;
            }

            string sizeText = update.Size > 0 ? $" (~{update.Size / (1024d * 1024d):F1} MB)" : "";
            string notesBlock = string.IsNullOrWhiteSpace(update.Notes) ? "" : $"\n\nNovidades:\n{update.Notes}";
            var answer = MessageBox.Show(
                this,
                $"Nova versão disponível: {remoteText} (atual: {Updater.CurrentVersionText}){sizeText}.\n\nDeseja baixar e instalar agora? O aplicativo será fechado e reaberto automaticamente.{notesBlock}",
                "Atualização disponível",
                MessageBoxButtons.YesNo,
                MessageBoxIcon.Information);
            if (answer != DialogResult.Yes || Running || Calibrating || IsDisposed) return;

            string stagedPath = processPath! + ".new";
            if (!await DownloadUpdateWithDialogAsync(update, stagedPath)) return;
            Updater.ApplyAndRestart(processPath!, stagedPath);
            Log($"Reiniciando para aplicar a versão {remoteText}...", VisualTheme.Green);
            Close();
        }
        catch (Exception e)
        {
            if (manual && !IsDisposed)
            {
                Log("Falha ao atualizar: " + e.Message, VisualTheme.Red);
                MessageBox.Show(this, e.Message, "Atualização", MessageBoxButtons.OK, MessageBoxIcon.Warning);
            }
        }
        finally
        {
            checkingUpdates = false;
            if (!IsDisposed)
            {
                updateButton.Text = "↻  Atualizações";
                updateButton.Enabled = !Running && !Calibrating;
            }
        }
    }
    async Task<bool> DownloadUpdateWithDialogAsync(UpdateInfo update, string stagedPath)
    {
        using var cts = new CancellationTokenSource();
        using var dialog = new Form
        {
            Text = $"Baixando versão {Updater.FormatVersion(update.Version)}",
            ClientSize = new(440, 148),
            FormBorderStyle = FormBorderStyle.FixedDialog,
            MaximizeBox = false,
            MinimizeBox = false,
            StartPosition = FormStartPosition.CenterParent,
            BackColor = VisualTheme.Background,
            ForeColor = VisualTheme.Text,
            Font = new("Segoe UI", 9.5f),
            Icon = Icon
        };
        var label = new Label
        {
            Text = "Conectando ao GitHub Releases...",
            Location = new(18, 18),
            Size = new(404, 24),
            ForeColor = VisualTheme.Text
        };
        var bar = new ProgressBar
        {
            Location = new(18, 50),
            Size = new(404, 24),
            Style = ProgressBarStyle.Marquee
        };
        var cancel = new ModernButton
        {
            Text = "Cancelar",
            Size = new(110, 34),
            Location = new(312, 96)
        };
        cancel.Click += (_, _) => { cancel.Enabled = false; cts.Cancel(); };
        dialog.FormClosing += (_, e) => { if (!cts.IsCancellationRequested && e.CloseReason == CloseReason.UserClosing) cts.Cancel(); };
        dialog.Controls.AddRange([label, bar, cancel]);

        var progress = new Progress<(long BytesRead, long? TotalBytes)>(p =>
        {
            if (dialog.IsDisposed) return;
            double mbRead = p.BytesRead / (1024d * 1024d);
            if (p.TotalBytes is > 0)
            {
                if (bar.Style != ProgressBarStyle.Continuous) bar.Style = ProgressBarStyle.Continuous;
                int percent = (int)Math.Clamp(p.BytesRead * 100 / p.TotalBytes.Value, 0, 100);
                bar.Value = percent;
                label.Text = $"Baixando: {mbRead:F1} / {p.TotalBytes.Value / (1024d * 1024d):F1} MB ({percent}%)";
            }
            else
            {
                label.Text = $"Baixando: {mbRead:F1} MB...";
            }
        });

        Exception? downloadError = null;
        bool cancelled = false;
        dialog.Shown += async (_, _) =>
        {
            VisualTheme.DarkTitle(dialog.Handle);
            try
            {
                await Updater.DownloadAndVerifyAsync(update, stagedPath, progress, cts.Token);
                if (!dialog.IsDisposed)
                {
                    label.Text = "Integridade SHA-256 verificada. Aplicando...";
                    dialog.DialogResult = DialogResult.OK;
                    dialog.Close();
                }
            }
            catch (OperationCanceledException)
            {
                cancelled = true;
                if (!dialog.IsDisposed) { dialog.DialogResult = DialogResult.Cancel; dialog.Close(); }
            }
            catch (Exception ex)
            {
                downloadError = ex;
                if (!dialog.IsDisposed) { dialog.DialogResult = DialogResult.Abort; dialog.Close(); }
            }
        };

        var result = dialog.ShowDialog(this);
        if (result == DialogResult.OK) return true;
        if (cancelled)
        {
            Status("Atualização cancelada.");
            Log("Atualização cancelada pelo usuário.", VisualTheme.Muted);
            return false;
        }
        throw downloadError ?? new InvalidOperationException("Falha no download da atualização.");
    }
    void ShowUnavailable(string message)
    {
        state = null; graph.Current = null; graph.Target = 0; graph.EmptyMessage = message;
        connectionBadge.Text = reader == null ? "● Desconectado" : "● Aguardando árvore";
        connectionBadge.ForeColor = reader == null ? VisualTheme.Red : VisualTheme.Yellow;
        if (!Running) VisualState(reader == null ? "Desconectado" : "Aguardando árvore", reader == null ? VisualTheme.Red : VisualTheme.Yellow);
        if (Calibrating) CancelCalibration();
        targets.Items.Clear(); selectedTarget.Text = "Nó alvo"; pathLabel.Text = ""; stateLabel.Text = "Nenhuma árvore disponível.";
        if (!Running && !Calibrating) SetLocked(false);
        graph.Invalidate();
    }
    void RefreshState(Func<State> snapshot)
    {
        try { UpdateState(snapshot()); } catch (Exception e) { ShowUnavailable(e.Message); }
    }
    public void Status(string message)
    {
        if (IsDisposed) return;
        if (InvokeRequired) { BeginInvoke(() => Status(message)); return; }
        status.Text = message;
    }
    void Log(string message, Color? color = null)
    {
        history.SelectionStart = history.TextLength; history.SelectionColor = VisualTheme.Cyan;
        history.AppendText(DateTime.Now.ToString("HH:mm:ss") + "   "); history.SelectionColor = color ?? VisualTheme.Text;
        history.AppendText(message + Environment.NewLine); history.SelectionStart = history.TextLength; history.ScrollToCaret();
    }
    void VisualState(string text, Color color, bool busy = false)
    {
        footerState.Text = "● " + text; footerState.ForeColor = color; activity.Active = busy;
    }
    void UpdateProgress(RunProgress progress)
    {
        if (IsDisposed) return; if (InvokeRequired) { BeginInvoke(() => UpdateProgress(progress)); return; }
        counters.Text = $"Avanços: {progress.Advances}  ·  Resets: {progress.Resets}  ·  Tentativa: {progress.Attempts}";
        if (progress.Outcome == null) { VisualState("Executando", VisualTheme.Cyan, true); return; }
        var color = progress.Outcome is "success" or "branch_reached" ? VisualTheme.Green : progress.Outcome == "error" ? VisualTheme.Red : VisualTheme.Yellow;
        VisualState(progress.Outcome == "success" ? "Alvo atingido" : progress.Outcome == "branch_reached" ? "Ramificação atingida" : progress.Outcome == "manual_conversion" ? "Folha atingida · conversão manual" : progress.Outcome == "error" ? "Erro" : "Interrompido", color);
        Log(progress.Message, color);
    }
    public void RefreshProcesses()
    {
        if(Running||Calibrating)return;
        var selected=processes.SelectedItem as ProcessItem;
        var clients=new List<ProcessItem>();
        foreach (var p in Process.GetProcesses())
        {
            using(p) try
            {
                if(!p.ProcessName.Contains("elementclient",StringComparison.OrdinalIgnoreCase))continue;
                long? created=null;string? name=null;
                try
                {
                    created=p.StartTime.ToUniversalTime().Ticks;
                    using var client=new Reader(p.Id,catalog);
                    name=client.TryReadCharacterName();
                    if(p.HasExited||p.StartTime.ToUniversalTime().Ticks!=created)continue;
                }
                catch(Exception ex) when(ex is InvalidOperationException or System.ComponentModel.Win32Exception or IOException or UnauthorizedAccessException)
                { /* Nick indisponivel: manter o processo na lista com PID. */ }
                clients.Add(new(p.Id,created,name));
            }
            catch(Exception ex) when(ex is InvalidOperationException or System.ComponentModel.Win32Exception) { }
        }
        processes.BeginUpdate();
        try
        {
            processes.Items.Clear();processes.Items.AddRange(clients.Cast<object>().ToArray());
            int index=selected==null?-1:clients.FindIndex(p=>p.Pid==selected.Pid&&p.CreationTime==selected.CreationTime);
            if(clients.Count>0)processes.SelectedIndex=index>=0?index:0;
        }
        finally{processes.EndUpdate();}
    }
    public void Connect()
    {
        if (Running || Calibrating) return;
        try
        {
            if (processes.SelectedItem is not ProcessItem p) throw new InvalidOperationException("Processo do jogo não localizado.");
            using(var current=Process.GetProcessById(p.Pid))
                if(p.CreationTime.HasValue&&current.StartTime.ToUniversalTime().Ticks!=p.CreationTime.Value)
                    throw new InvalidOperationException("O processo selecionado mudou. Atualize a lista e selecione novamente.");
            reader?.Dispose(); reader = null; ShowUnavailable("Conectando ao jogo..."); calibration.Clear(); foreach (var l in calibrationLabels.Values) l.Text = "Não calibrado";
            connectionBadge.Text = "● Conectando..."; connectionBadge.ForeColor = VisualTheme.Yellow; reader = new(p.Pid, catalog); UpdateState(reader.Snapshot()); Status($"Conectado por leitura. Base real: 0x{reader.Base:X}.");
        }
        catch (Exception e) { reader?.Dispose(); reader = null; ShowUnavailable(e.Message); Status(e.Message); Log(e.Message, VisualTheme.Red); }
    }
    void UpdateState(State s)
    {
        if (IsDisposed) return;
        if (InvokeRequired) { BeginInvoke(() => UpdateState(s)); return; }
        bool changed = state == null || state.TreeId != s.TreeId || state.ItemId != s.ItemId || state.Level != s.Level; state = s;
        connectionBadge.Text = "● Conectado"; connectionBadge.ForeColor = VisualTheme.Green;
        stateLabel.Text = $"{catalog.Items[s.ItemId].Name} · nível {s.Level}\nNó atual: {s.Current} · ativado: {(s.Active == 0 ? "nenhum" : s.Active.ToString())}\nPanaceias: {s.Advances} · Elixires: {s.Resets}";
        if (changed)
        {
            var tree=catalog.Trees[s.TreeId];var paths=TreeTopology.ReachablePaths(tree);
            targets.Items.Clear(); foreach (int id in tree.Leaves.Where(paths.ContainsKey)) targets.Items.Add(new TargetItem(id, catalog.Label(s.TreeId, id)));
            int maximum=TargetSelection.Maximum(tree);
            targets.SelectedIndex = targets.Items.Cast<TargetItem>().ToList().FindIndex(t=>t.Id==maximum);
            if(automaticLevels.Checked)SelectAutomaticTarget();
            if (!Running && !Calibrating) VisualState("Pronto", VisualTheme.Green);
        }
        graph.Current = s;
        if (!Running && !Calibrating) SetLocked(false);
        graph.Invalidate();
    }
    void SelectTarget()
    {
        if (state == null || automaticLevels.Checked) return;
        SetGraphTarget(targets.SelectedItem is TargetItem t ? t.Id : 0);
    }
    void SetGraphTarget(int id)
    {
        if(state==null)return;
        int[] path=id==0?[]:catalog.PathTo(state.TreeId,id);
        bool branch=id!=0&&!catalog.Trees[state.TreeId].Leaves.Contains(id);
        graph.Target=id;
        selectedTarget.Text=id==0?"Nó alvo":branch?$"Parar na ramificação · nó {id}":$"Nó alvo · {id}";
        pathLabel.Text=id==0?"Escolha um atributo na lista ou um nó no grafo.":"Caminho necessário: "+string.Join(" → ",path);
        graph.Invalidate();
    }
    public void PickTarget(int id)
    {
        if (Running || Calibrating || state==null || automaticLevels.Checked) return;
        try { catalog.PathTo(state.TreeId,id); }
        catch(InvalidOperationException e) { Status(e.Message);return; }
        int index=-1;
        for (int i = 0; i < targets.Items.Count; i++) if (((TargetItem)targets.Items[i]!).Id == id) { index=i; break; }
        targets.SelectedIndex=index;
        SetGraphTarget(id);
    }
    void SelectAutomaticTarget()
    {
        if(state==null)return;
        if(!AutomaticLevels.Includes(state.Level))
        {
            SetGraphTarget(0);selectedTarget.Text=$"Nível {state.Level} ignorado no automático";
            Status("As dezenas são ignoradas. Iniciar segue para o próximo nível permitido.");return;
        }
        try { ShowAutomaticTarget(state,objectiveSelector.Select(catalog.TreeFor(state.ItemId,state.Level))); }
        catch(InvalidOperationException e) { SetGraphTarget(0);Status(e.Message);Log(e.Message,VisualTheme.Yellow); }
    }
    void ShowAutomaticTarget(State current,int target)
    {
        if(IsDisposed)return;
        if(InvokeRequired){BeginInvoke(()=>ShowAutomaticTarget(current,target));return;}
        UpdateState(current);
        for(int i=0;i<targets.Items.Count;i++)if(((TargetItem)targets.Items[i]!).Id==target){targets.SelectedIndex=i;break;}
        SetGraphTarget(target);selectedTarget.Text=$"Alvo automático · nó {target}";
    }
    void BeginCalibration(ActionKind action)
    {
        if (Running || Calibrating) return;
        try
        {
            if (reader == null) throw new InvalidOperationException("Conecte ao jogo antes de calibrar.");
            State before = reader.Snapshot();
            // MOD_CONTROL | MOD_NOREPEAT: capture each press once, also with the game focused.
            if (!Native.RegisterHotKey(Handle, CalibrationHotkey, 0x4002, 0x41))
                throw new InvalidOperationException("Ctrl+A indisponível (pode estar em uso pelo Astrolábio ou outro programa). Nenhuma calibração iniciada.");
            hotkeyRegistered = true; calibrationSession.Begin(before, action); SetLocked(true); VisualState("Aguardando calibração", VisualTheme.Yellow);
            Status($"Posicione o cursor sobre {(action == ActionKind.Advance ? "Exploração do Nódulo" : "Separar Almas")} no jogo e pressione Ctrl+A. F9 cancela.");
        }
        catch (Exception e) { Status(e.Message); }
    }
    void CaptureCalibration()
    {
        if (!Calibrating || reader == null || Running) return;
        try
        {
            var result = calibrationSession.Capture(reader.Snapshot(), Native.Capture);
            calibration[result.Action] = result.Point;
            calibrationLabels[result.Action].Text = $"{(result.Action == ActionKind.Advance ? "Exploração" : "Separar")}: OK ({result.Point.X}, {result.Point.Y})";
            if (!Calibrating) { ReleaseCalibrationHotkey(); SetLocked(false); VisualState("Pronto", VisualTheme.Green); Status("Coordenada salva. Calibre o outro botão ou escolha o alvo e pressione INICIAR."); }
        }
        catch (Exception e) { Status(e.Message + " Tente Ctrl+A novamente ou cancele com F9."); }
    }
    void ReleaseCalibrationHotkey()
    {
        if (hotkeyRegistered) { Native.UnregisterHotKey(Handle, CalibrationHotkey); hotkeyRegistered = false; }
    }
    void CancelCalibration()
    {
        calibrationSession.Cancel(); ReleaseCalibrationHotkey(); if (!Running) SetLocked(false);
    }
    protected override void WndProc(ref Message m)
    {
        if (m.Msg == 0x0312 && m.WParam == (nint)CalibrationHotkey) { CaptureCalibration(); return; }
        base.WndProc(ref m);
    }
    protected override void OnHandleDestroyed(EventArgs e)
    {
        ReleaseCalibrationHotkey(); base.OnHandleDestroyed(e);
    }
    async Task StartRun()
    {
        if (reader == null || Running || Calibrating) return;
        try
        {
            State initial = reader.Snapshot();
            bool auto=automaticLevels.Checked;
            bool skipInitial=auto&&!AutomaticLevels.Includes(initial.Level);
            int target=skipInitial?0:auto?objectiveSelector.Select(catalog.TreeFor(initial.ItemId,initial.Level)):graph.Target;
            if(target==0&&!skipInitial)throw new InvalidOperationException("Escolha um atributo na lista ou um nó no grafo.");
            if(state==null||!initial.SameIdentity(state))throw new InvalidOperationException("Item ou árvore mudou. Confira o alvo antes de iniciar.");
            if (initial.Special || initial.Candidate != 0) throw new InvalidOperationException("Remova o item especial.");
            if(!skipInitial)catalog.PathTo(initial.TreeId, target);
            var gameWindow = Native.BindWindow(initial.Pid);
            ActionKind[] required = [ActionKind.Advance, ActionKind.Reset];
            foreach (var key in auto?Array.Empty<ActionKind>():required)
            {
                if (!calibration.TryGetValue(key, out var point)) throw new InvalidOperationException("Calibre os botões necessários ou solicite uma nova calibração."); Native.ValidateCalibration(gameWindow, point);
            }
            cancellation?.Dispose(); cancellation = new(); SetLocked(true); VisualState("Executando", VisualTheme.Cyan, true); Log("Execução iniciada. Alvo: " + target);
            if(auto&&!skipInitial)ShowAutomaticTarget(initial,target);
            var connected=reader;
            var runner = new Runner(connected.Snapshot, catalog, UpdateState, Status, UpdateProgress, ReportAutomaticTarget, objectives: objectiveSelector); var points = new Dictionary<ActionKind, Calibration>(calibration);
            worker = Task.Run(() => runner.Run(initial, target, points, gameWindow, cancellation.Token,
                auto?log=>new LiveAutomaticClient(connected,gameWindow,log):null)); SetLocked(true);
            string folder = await (Task<string>)worker; Log("Execução encerrada. Log: " + folder);
        }
        catch (Exception e) { Status(e.Message); VisualState("Erro", VisualTheme.Red); Log(e.Message, VisualTheme.Red); }
        finally { activity.Active = false; SetLocked(false); }
    }
    void Stop()
    {
        if (Calibrating) { CancelCalibration(); VisualState("Pronto", VisualTheme.Muted); Status("Calibração cancelada. Nenhum clique enviado."); }
        cancellation?.Cancel(); if (Running) Status("Parada solicitada; nenhum novo clique ou tecla.");
    }
    void ReportAutomaticTarget(State current,int target)
    {
        if(IsDisposed)return;
        if(InvokeRequired){BeginInvoke(()=>ReportAutomaticTarget(current,target));return;}
        ShowAutomaticTarget(current,target);Log($"Busca automática · nível {current.Level} · {catalog.Label(current.TreeId,target)}",VisualTheme.Cyan);
    }
    void Tick()
    {
        if ((Native.GetAsyncKeyState(0x78) & 0x8000) != 0) Stop();
        if (closing && !Running && !Calibrating) { Close(); return; }
        if (reader != null && !Running) RefreshState(reader.Snapshot);
    }
    public void Smoke(string output)
    {
        Connect(); if (reader == null || state == null) throw new InvalidOperationException(status.Text);
        if (state.Level == 91) PickTarget(30);
        if (Descendants(this).OfType<NumericUpDown>().Any()) throw new InvalidOperationException("A tela ainda possui limites numéricos.");
        // Register/release on this application's own window. No key is generated.
        if (!Native.RegisterHotKey(Handle, CalibrationHotkey, 0x4002, 0x41)) throw new InvalidOperationException("Ctrl+A indisponível para o teste de registro.");
        hotkeyRegistered = true; ReleaseCalibrationHotkey();
        Directory.CreateDirectory(output); using var image = new Bitmap(Width, Height); DrawToBitmap(image, new Rectangle(0, 0, Width, Height)); image.Save(Path.Combine(output, "preview.png"));
        File.WriteAllText(Path.Combine(output, "leitura_live.json"), JsonSerializer.Serialize(new { read_only_ui_smoke_test = true, no_game_input = true, ctrl_a_register_release = true, numeric_limits_removed = true, module = reader.ModulePath, image_base = $"0x{reader.Base:X}", state, leaf_options = targets.Items.Count, target = graph.Target, path = graph.Target != 0 ? catalog.PathTo(state.TreeId, graph.Target) : [] }, new JsonSerializerOptions(EventLog.Json) { WriteIndented = true }));
    }
    static IEnumerable<Control> Descendants(Control parent)
    {
        foreach (Control child in parent.Controls) { yield return child; foreach (var descendant in Descendants(child)) yield return descendant; }
    }

    private void InitializeComponent()
    {

    }

    public void UnavailableStateTest(string output)
    {
        timer.Stop(); Directory.CreateDirectory(output);
        bool processSelectionPreserved=true;
        if(processes.Items.Count>0)
        {
            processes.SelectedIndex=processes.Items.Count-1;
            var before=(ProcessItem)processes.SelectedItem!;
            RefreshProcesses();
            processSelectionPreserved=processes.SelectedItem is ProcessItem after&&after.Pid==before.Pid&&after.CreationTime==before.CreationTime;
            if(!processSelectionPreserved)throw new InvalidOperationException("Process selection was lost on refresh.");
        }
        var processLabels=processes.Items.Cast<ProcessItem>().Select(p=>new{p.Pid,p.CharacterName,label=p.ToString()}).ToArray();
        File.WriteAllText(Path.Combine(output,"processos.json"),JsonSerializer.Serialize(new{processSelectionPreserved,processLabels,no_game_input=true},EventLog.Json));
        var sample = new State(10, 0x123000, 64111, 41, 91, 6387, 7, 31, new() { [62848] = 10, [62851] = 5 }, 0, false, false, [10, 20, 1129, 900]);
        RefreshState(() => sample);
        if (targets.Items.Count != 16 || graph.Target != 30) throw new InvalidOperationException("Maximum level91 target was not selected automatically.");
        PickTarget(31); RefreshState(() => sample);
        if (graph.Target != 31 || ((TargetItem)targets.SelectedItem!).Id != 31) throw new InvalidOperationException("Manual selection was overwritten.");
        PickTarget(30);
        Status("Pronto. Calibre os controles e pressione Iniciar para executar.");
        Log("Prévia da interface · nó máximo selecionado automaticamente.", VisualTheme.Cyan);
        Log("Teste visual: nenhum comando enviado ao jogo.", VisualTheme.Muted);
        foreach (var size in new[] { new Size(1180, 850), new Size(1440, 950), new Size(1600, 1000) })
        {
            ClientSize = size; PerformLayout(); Application.DoEvents();
            if (connect.Bottom > connect.Parent!.ClientSize.Height || connectionBadge.Bottom > connectionBadge.Parent!.ClientSize.Height)
                throw new InvalidOperationException("Connection controls are clipped.");
            var points = graph.FitPositions();
            if (points.Count != catalog.Trees[sample.TreeId].Nodes.Length || points.Values.Any(p => p.X < 20 || p.Y < 20 || p.X > graph.Width - 20 || p.Y > graph.Height - 20))
                throw new InvalidOperationException("A graph node is clipped at " + size);
            using var image = new Bitmap(Width, Height); DrawToBitmap(image, new Rectangle(0, 0, Width, Height)); image.Save(Path.Combine(output, $"interface_{size.Width}x{size.Height}.png"));
        }
        ClientSize = new(1440, 950); PerformLayout();
        var next = sample with { Level = 92, TreeId = 6407, Current = 1, Active = 0 }; RefreshState(() => next);
        if (graph.Target != 21) throw new InvalidOperationException("Maximum target did not follow level change.");
        RefreshState(() => sample); calibrationSession.Begin(sample, true); SetLocked(true);
        RefreshState(() => throw new InvalidOperationException("Abra o Conduíte e selecione uma árvore."));
        if (state != null || graph.Current != null || graph.Target != 0 || targets.Items.Count != 0 || pathLabel.Text != "" || start.Enabled || targets.Enabled || graph.CanPick || Calibrating)
            throw new InvalidOperationException("Stale tree or actions remained after observation failure.");
        using (var image = new Bitmap(Width, Height)) { DrawToBitmap(image, new Rectangle(0, 0, Width, Height)); image.Save(Path.Combine(output, "arvore_fechada.png")); }
        RefreshState(() => sample);
        if (graph.Current != sample || targets.Items.Count != 16 || graph.Target != 30) throw new InvalidOperationException("Tree/default did not recover after reopening.");
        var level40=sample with{Level=40,TreeId=6471,Current=1,Active=0};RefreshState(()=>level40);
        if(targets.Items.Count!=20||targets.Items.Cast<TargetItem>().Any(t=>!catalog.Trees[6471].Leaves.Contains(t.Id)))
            throw new InvalidOperationException("Dropdown must contain only attribute leaves.");
        PickTarget(4);
        if(graph.Target!=4||targets.SelectedIndex!=-1||!selectedTarget.Text.Contains("ramificação")||!pathLabel.Text.EndsWith("1 → 2 → 4"))
            throw new InvalidOperationException("Internal graph target was not selected independently of dropdown.");
        RefreshState(()=>level40);
        if(graph.Target!=4)throw new InvalidOperationException("Internal target was lost during observation.");
        using(var branchImage=new Bitmap(graph.Width,graph.Height))graph.DrawToBitmap(branchImage,graph.ClientRectangle);
        var branchPoint=graph.FitPositions()[2];
        typeof(GraphPanel).GetMethod("OnMouseClick",System.Reflection.BindingFlags.Instance|System.Reflection.BindingFlags.NonPublic)!
            .Invoke(graph,[new MouseEventArgs(MouseButtons.Left,1,(int)branchPoint.X,(int)branchPoint.Y,0)]);
        if(graph.Target!=2||targets.SelectedIndex!=-1)throw new InvalidOperationException("Clicking internal graph node failed.");
        PickTarget(40);
        if(graph.Target!=40||targets.SelectedItem is not TargetItem{Id:40})throw new InvalidOperationException("Leaf click must synchronize dropdown.");
        PickTarget(4);targets.SelectedIndex=0;
        if(graph.Target!=3)throw new InvalidOperationException("Dropdown selection must replace internal graph target.");
        PickTarget(4);RefreshState(()=>sample);
        if(graph.Target!=30)throw new InvalidOperationException("Tree change must clear internal target.");
        RefreshState(()=>sample);PickTarget(4);automaticLevels.Checked=true;
        if(graph.Target!=objectiveSelector.Select(catalog.Trees[sample.TreeId])||targets.Enabled||graph.CanPick||!selectedTarget.Text.Contains("automático"))
            throw new InvalidOperationException("Automatic objective or selection lock failed.");
        int autoTarget=graph.Target;PickTarget(40);
        if(graph.Target!=autoTarget)throw new InvalidOperationException("Manual click changed automatic objective.");
        using(var autoImage=new Bitmap(Width,Height)){DrawToBitmap(autoImage,new Rectangle(0,0,Width,Height));autoImage.Save(Path.Combine(output,"busca_automatica.png"));}
        automaticLevels.Checked=false;
        if(graph.Target!=4||!targets.Enabled||!graph.CanPick)throw new InvalidOperationException("Manual target was not restored after disabling automatic mode.");
        RefreshState(()=>level40);PickTarget(4);automaticLevels.Checked=true;
        if(graph.Target!=0||!selectedTarget.Text.Contains("ignorado")||targets.Enabled||graph.CanPick)
            throw new InvalidOperationException("Excluded starting level must have no automatic target.");
        automaticLevels.Checked=false;
        if(graph.Target!=4)throw new InvalidOperationException("Manual target in an excluded automatic level must still be preserved.");
        var partial=sample with{Level=55,TreeId=6423,Current=1,Active=0};RefreshState(()=>partial);
        int reachableTarget=graph.Target;PickTarget(8);
        if(graph.Target!=reachableTarget||!status.Text.Contains("sem caminho")||graph.FitPositions().Count!=47)
            throw new InvalidOperationException("Isolated point must be drawn but cannot replace the reachable target.");
        using(var partialImage=new Bitmap(Width,Height)){DrawToBitmap(partialImage,new Rectangle(0,0,Width,Height));partialImage.Save(Path.Combine(output,"arvore_com_ponto_isolado.png"));}
        automaticLevels.Checked=true;
        if(!TreeTopology.ReachablePaths(catalog.Trees[6423]).ContainsKey(graph.Target))throw new InvalidOperationException("Automatic selection chose isolated point.");
        automaticLevels.Checked=false;
        RefreshState(()=>sample);
        Log("Teste de registro com texto longo: " + new string('x', 300), VisualTheme.Cyan);
        File.WriteAllText(Path.Combine(output, "resultado.json"), JsonSerializer.Serialize(new { passed = true, default_maximum_level91 = 30, default_maximum_level92 = 21, manual_selection_preserved = true, automatic_checkbox_verified = true, automatic_target_highlighted = true, manual_target_restored = true, tree_cleared = true, message_in_map = true, actions_disabled_without_tree = true, reopening_restores_tree = true, window_sizes = new[] { "1180x850", "1440x950", "1600x1000" }, nodes_not_clipped = true, background = "fundo.png", no_game_input = true }, EventLog.Json));
    }
    sealed record TargetItem(int Id, string Label) { public override string ToString() => Label; }
}
