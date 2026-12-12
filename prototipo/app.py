from __future__ import annotations
import argparse
from dataclasses import asdict
from datetime import datetime
import json
from pathlib import Path
import queue
import threading
import time
import tkinter as tk
from tkinter import ttk, messagebox

from conduit import desktop
from conduit.memory import Reader
from conduit.model import Catalog, Limits, Planner
from conduit.win32 import ObservationError, processes

APP = Path(__file__).resolve().parent


class Application:
    def __init__(self, root, project, auto_connect=False):
        self.root=root;self.project=project;self.reader=None;self.state=None
        self.catalog=Catalog(project/'evidencias/dados_extraidos/conduite_extraido.json')
        self.interface=json.loads((project/'evidencias/dados_extraidos/interface_extraida.json').read_text(encoding='utf-8'))
        self.calibrations={};self.pending_calibration=None;self.target_ids=[];self.tree_key=None
        self.stop_event=threading.Event();self.worker=None;self.events=queue.Queue();self.close_pending=False
        self.status=tk.StringVar(value='Monitoramento: conecte ao processo. Nenhum clique automático ao abrir.')
        self.state_text=tk.StringVar(value='Sem conexão')
        self.path_text=tk.StringVar(value='Escolha a folha desejada no mapa ou na lista.')
        self.process_value=tk.StringVar();self.target_value=tk.StringVar()
        self.limits={k:tk.StringVar(value=str(v)) for k,v in [('attempts',1),('advances',1),('resets',0),('seconds',60)]}
        self.root.title('Conduíte do Cosmo — Protótipo 0.2')
        self.root.geometry('1080x780');self.root.minsize(980,700)
        self.build();self.refresh_processes();self.root.protocol('WM_DELETE_WINDOW',self.close)
        self.root.after(100,self.tick)
        if auto_connect and self.process_value.get():self.root.after(300,self.connect)

    def build(self):
        main=ttk.Frame(self.root,padding=12);main.pack(fill='both',expand=True)
        ttk.Label(main,text='Conduíte do Cosmo',font=('Segoe UI',19,'bold')).pack(anchor='w')
        ttk.Label(main,text='Estado por leitura de memória · ações por cliques normais · F9 interrompe novos cliques').pack(anchor='w')
        line=ttk.Frame(main);line.pack(fill='x',pady=8)
        self.process_combo=ttk.Combobox(line,textvariable=self.process_value,state='readonly',width=42);self.process_combo.pack(side='left')
        ttk.Button(line,text='Atualizar processos',command=self.refresh_processes).pack(side='left',padx=5)
        self.connect_button=ttk.Button(line,text='Conectar / reconectar',command=self.connect);self.connect_button.pack(side='left')
        ttk.Label(main,textvariable=self.state_text,font=('Segoe UI',11),wraplength=1030).pack(anchor='w',pady=5)
        body=ttk.Frame(main);body.pack(fill='both',expand=True)
        left=ttk.LabelFrame(body,text='Mapa e alvo',padding=6);left.pack(side='left',fill='both',expand=True,padx=(0,8))
        self.canvas=tk.Canvas(left,bg='#102331',height=330,highlightthickness=0);self.canvas.pack(fill='both',expand=True)
        self.canvas.bind('<Configure>',lambda _:self.draw())
        self.target_combo=ttk.Combobox(left,textvariable=self.target_value,state='readonly',width=56);self.target_combo.pack(fill='x',pady=6)
        self.target_combo.bind('<<ComboboxSelected>>',lambda _:self.select_target())
        ttk.Label(left,textvariable=self.path_text,wraplength=490).pack(anchor='w')
        right=ttk.Frame(body);right.pack(side='right',fill='y')
        calibration=ttk.LabelFrame(right,text='Calibrar botões',padding=8);calibration.pack(fill='x')
        ttk.Label(calibration,text='Após clicar em Calibrar, foque o jogo e deixe\no cursor no centro do botão em até 3 segundos.').pack(anchor='w')
        self.calibration_labels={}
        for key,label in [('advance','Exploração do Nódulo'),('reset','Separar Almas')]:
            ttk.Button(calibration,text=f'Calibrar: {label}',command=lambda k=key:self.calibrate(k)).pack(fill='x',pady=(5,0))
            var=tk.StringVar(value='Não calibrado');self.calibration_labels[key]=var
            ttk.Label(calibration,textvariable=var).pack(anchor='w')
        limits=ttk.LabelFrame(right,text='Limites por execução',padding=8);limits.pack(fill='x',pady=8)
        for row,(key,label) in enumerate([('attempts','Tentativas'),('advances','Avanços / Panaceias'),('resets','Resets / Elixires'),('seconds','Tempo máximo (s)')]):
            ttk.Label(limits,text=label).grid(row=row,column=0,sticky='w',padx=(0,10),pady=2)
            ttk.Entry(limits,textvariable=self.limits[key],width=8).grid(row=row,column=1)
        actions=ttk.Frame(main);actions.pack(fill='x',pady=8)
        self.start_button=ttk.Button(actions,text='INICIAR TENTATIVAS — consome itens',command=self.start)
        self.start_button.pack(side='left')
        ttk.Button(actions,text='PARAR — F9',command=lambda:self.stop('Parada manual solicitada.')).pack(side='left',padx=10)
        ttk.Label(main,textvariable=self.status,wraplength=1030,font=('Segoe UI',10,'bold')).pack(anchor='w')
        self.log=tk.Text(main,height=6,state='disabled',font=('Consolas',9));self.log.pack(fill='x',pady=(8,0))
        ttk.Label(main,text='Ao atingir uma folha que substitui atributo anterior, esta versão pausa para Conversão de Alma manual.').pack(anchor='w')

    def log_line(self,text):
        self.log.configure(state='normal');self.log.insert('end',datetime.now().strftime('%H:%M:%S')+' '+text+'\n')
        self.log.see('end');self.log.configure(state='disabled')

    def refresh_processes(self):
        try:
            self.process_list=processes()
            values=[f'{pid} — {name}' for pid,name in self.process_list]
            self.process_combo['values']=values
            if values and self.process_value.get() not in values:self.process_value.set(values[0])
            if not values:self.process_value.set('')
        except Exception as e:self.status.set(str(e))

    def running(self): return self.worker is not None and self.worker.is_alive()

    def connect(self):
        if self.running():self.status.set('Pare a execução antes de reconectar.');return
        try:
            pid=int(self.process_value.get().split(' — ')[0])
            if self.reader:self.reader.close()
            self.reader=Reader(pid,self.catalog,APP/'client_profile.json')
            self.state=self.reader.snapshot();self.tree_key=None
            self.log_line(f'Conectado ao PID {pid}. Base real 0x{self.reader.module.base:X}; seções e código conferidos.')
            self.status.set('Monitorando por leitura. Calibre os botões e escolha o alvo para habilitar tentativas.')
        except Exception as e:
            if self.reader:self.reader.close()
            self.reader=None;self.state=None;self.status.set(str(e));self.log_line(str(e))

    def quality(self,node):
        if self.state.level%10==0:
            return next((i+1 for i,v in enumerate([9,19,29,39,40]) if node['id']<=v),5)
        values=[n['addon_level'] for n in self.catalog.trees[self.state.tree_id]['nodes']]+[0]
        lo,hi=min(values),max(values)
        ratio=(node['addon_level']-lo)/(hi-lo) if hi>lo else 0
        return next((i+1 for i,t in enumerate([.2,.4,.6,.8,1]) if ratio<=t+1e-7),5)

    def update_state(self,state):
        self.state=state
        item=self.catalog.items[state.item_id]
        self.state_text.set(f"{item['name']} | nível {state.level} | nó atual {state.current} | atributo ativado {state.active or 'nenhum'}\n"
                            f'Exploração: {state.advances} | Separar Almas: {state.resets} | animação: {"sim" if state.animating else "não"}')
        key=(state.item_id,state.level,state.tree_id)
        if key!=self.tree_key:
            self.tree_key=key;tree=self.catalog.trees[state.tree_id]
            self.target_ids=list(tree['leaf_ids']);self.target_value.set('')
            self.target_combo['values']=[self.catalog.label(state.tree_id,i)+f" · {self.quality(next(n for n in tree['nodes'] if n['id']==i))}/5" for i in self.target_ids]
            self.select_target()
        self.draw()

    def target(self):
        i=self.target_combo.current()
        return self.target_ids[i] if 0<=i<len(self.target_ids) else None

    def select_target(self):
        target=self.target()
        if target and self.state:
            path=self.catalog.path(self.state.tree_id,target)
            self.path_text.set('Caminho necessário: '+' → '.join(map(str,path)))
        else:self.path_text.set('Escolha uma folha no mapa ou na lista.')
        self.draw()

    def draw(self):
        self.canvas.delete('all')
        if not self.state:return
        tree=self.catalog.trees[self.state.tree_id]
        ids={n['id'] for n in tree['nodes']}
        layout=None
        for f in self.interface['files']:
            if not f['file'].startswith('medal_random'):continue
            points={int(c['name'][4:]):c for c in f['controls'] if c['name'].startswith('Img_') and c['name'][4:].isdigit()}
            if set(points)==ids:layout=(f,points);break
        width=max(self.canvas.winfo_width(),300);height=max(self.canvas.winfo_height(),250)
        if layout:
            f,controls=layout
            raw={i:(c['x']+c['width']/2,c['y']+c['height']/2) for i,c in controls.items()}
            min_x=min(x for x,y in raw.values())-30;min_y=min(y for x,y in raw.values())-30
            span_x=max(x for x,y in raw.values())-min_x+30;span_y=max(y for x,y in raw.values())-min_y+30
            scale=min(width/span_x,height/span_y)
            offset_x=(width-span_x*scale)/2;offset_y=(height-span_y*scale)/2
            positions={i:(offset_x+(x-min_x)*scale,offset_y+(y-min_y)*scale) for i,(x,y) in raw.items()}
        else:
            levels={}
            for n in tree['nodes']:levels.setdefault(len(tree['paths'][str(n['id'])]),[]).append(n['id'])
            positions={i:(width*(j+1)/(len(row)+1),height*d/(max(levels)+1)) for d,row in levels.items() for j,i in enumerate(row)}
        path=self.catalog.path(self.state.tree_id,self.target()) if self.target() else []
        path_edges=set(zip(path,path[1:]))
        for a,b in tree['edges']:
            self.canvas.create_line(*positions[a],*positions[b],fill='#e9ac45' if (a,b) in path_edges else '#527387',width=2)
        for n in tree['nodes']:
            i=n['id'];x,y=positions[i];radius=9
            color='#e8ca47' if i==self.state.current else '#2d9e66' if i==self.state.active else '#cc7a29' if i==self.target() else '#315b79'
            tag=f'node{i}'
            self.canvas.create_oval(x-radius,y-radius,x+radius,y+radius,fill=color,outline='#cbe1ea',tags=tag)
            self.canvas.create_text(x,y,text=str(i),fill='#ffffff',font=('Segoe UI',8),tags=tag)
            if not n['child']:
                self.canvas.tag_bind(tag,'<Button-1>',lambda _,node=i:self.pick_target(node))

    def pick_target(self,node):
        if self.running():return
        self.target_combo.current(self.target_ids.index(node));self.select_target()

    def calibrate(self,key):
        if not self.reader or not self.state:self.status.set('Conecte ao Conduíte primeiro.');return
        if self.running():self.status.set('Pare as tentativas para calibrar.');return
        if self.pending_calibration:return
        self.pending_calibration=key
        self.status.set('Calibração em 3 segundos: foque o jogo e posicione o cursor no centro do botão. Nenhum clique será feito.')
        self.root.after(3000,lambda:self.finish_calibration(key))

    def finish_calibration(self,key):
        try:
            state=self.reader.snapshot();point=desktop.capture_point(state.pid)
            point['anchor']=[state.item_id,state.level,list(state.dialog_position)]
            self.calibrations[key]=point
            self.calibration_labels[key].set(f"OK: ({point['x']}, {point['y']}) relativo ao cliente")
            self.status.set('Ponto salvo. O reset será confirmado com a tecla Y.')
        except Exception as e:self.status.set(str(e))
        self.pending_calibration=None

    def stop(self,reason):
        self.stop_event.set();self.status.set(reason)

    def start(self):
        if self.running():return
        try:
            if not self.reader:raise ValueError('Conecte ao processo.')
            state=self.reader.snapshot();target=self.target()
            if target is None:raise ValueError('Selecione uma folha alvo.')
            if self.pending_calibration:raise ValueError('Aguarde a calibração.')
            if state.candidate or state.special_item_present:raise ValueError('Remova o item especial para este protótipo.')
            a=int(self.limits['advances'].get());r=int(self.limits['resets'].get())
            limits=Limits(attempts=int(self.limits['attempts'].get()),advances=a,resets=r,
                          advance_resources=a,reset_resources=r,seconds=int(self.limits['seconds'].get()))
            limits.validate()
            anchor=[state.item_id,state.level,list(state.dialog_position)]
            required=(['advance'] if a else [])+(['reset'] if r and limits.attempts>1 else [])
            for key in required:
                if key not in self.calibrations or self.calibrations[key]['anchor']!=anchor:
                    raise ValueError('Calibre os botões necessários para os limites e nível atuais.')
                desktop.screen_point(state.pid,self.calibrations[key])
            self.stop_event=threading.Event()
            self.target_combo.configure(state='disabled');self.start_button.configure(state='disabled');self.connect_button.configure(state='disabled')
            self.worker=threading.Thread(target=self.execute,args=(state,target,limits,dict(self.calibrations)),daemon=True)
            self.worker.start()
        except Exception as e:self.status.set(str(e));self.log_line(str(e))

    def execute(self,initial,target,limits,calibrations):
        folder=APP/'logs'/datetime.now().strftime('%Y%m%d_%H%M%S_%f');folder.mkdir(parents=True)
        def event(kind,**fields):
            row=dict(at=datetime.now().isoformat(),type=kind,**fields)
            with (folder/'eventos.jsonl').open('a',encoding='utf-8') as f:f.write(json.dumps(row,ensure_ascii=False)+'\n')
        planner=None
        try:
            event('start',initial=asdict(initial),target=target,limits=asdict(limits),calibrations=calibrations)
            self.events.put(('status','Início em 3 segundos. Foque a janela do jogo. F9 interrompe.'))
            if self.stop_event.wait(3):return
            if not desktop.foreground_is(initial.pid):raise ObservationError('O jogo não está em foco.')
            state=self.reader.snapshot()
            if state.key!=initial.key:raise ObservationError('O estado mudou durante a contagem inicial. Confira e inicie novamente.')
            planner=Planner(self.catalog,state,target,limits,time.monotonic())
            while not self.stop_event.is_set():
                if not desktop.foreground_is(initial.pid):raise ObservationError('Jogo perdeu o foco; execução interrompida.')
                state=self.reader.snapshot();self.events.put(('state',state))
                previous_pending=planner.pending
                action=planner.evaluate(state,time.monotonic())
                if previous_pending and planner.pending is None:
                    event('state_confirmed',action=previous_pending[0],after=asdict(state))
                self.events.put(('status',f'Tentativa {planner.attempts}/{limits.attempts} · nó {state.current} · alvo {target} · avanços {planner.actions["advance"]} · resets {planner.actions["reset"]}'))
                if action=='stop':
                    event('stop',reason=planner.reason,outcome=planner.outcome,success=planner.success,state=asdict(state))
                    message=planner.reason
                    if planner.outcome=='limit':
                        message=f'Parada normal por limite configurado: {planner.reason} Nó atual: {state.current}. Para continuar, ajuste os limites e inicie novamente.'
                    self.events.put(('status',message));break
                if action=='wait':self.stop_event.wait(.2);continue
                latest=self.reader.snapshot()
                if latest.key!=state.key:raise ObservationError('O estado mudou antes da ação. Execução interrompida.')
                planner.sent(action,state,time.monotonic())
                event('send',action=action,before=asdict(state))
                desktop.click(initial.pid,calibrations[action],self.stop_event)
                if action=='reset':
                    # The user chose the normal Y shortcut instead of OCR.
                    # Wait for the reset question, send once, then reconcile memory.
                    if self.stop_event.wait(.8):break
                    latest=self.reader.snapshot()
                    if latest.key!=state.key:
                        raise ObservationError('Estado mudou antes da confirmação; execução interrompida.')
                    if latest.dialog_position!=state.dialog_position:raise ObservationError('Janela movida antes da confirmação.')
                    if self.stop_event.is_set():break
                    desktop.press_y(initial.pid,self.stop_event)
                    event('confirmation_key_sent',key='Y',popup_recognized=False)
                self.stop_event.wait(.2)
            if self.stop_event.is_set():
                event('manual_stop',pending=bool(planner and planner.pending))
                self.events.put(('status','Parada manual. Nenhum novo clique; confira eventual ação ou confirmação pendente no jogo.'))
        except Exception as e:
            event('error',error=str(e));self.events.put(('status',str(e)))
        finally:
            event('finished',stop_requested=self.stop_event.is_set(),reason=planner.reason if planner else None,outcome=planner.outcome if planner else None)
            self.events.put(('finished',str(folder)))

    def tick(self):
        try:
            if desktop.user_api().GetAsyncKeyState(0x78)&0x8000:self.stop('Parada manual por F9.')
            while True:
                try:kind,value=self.events.get_nowait()
                except queue.Empty:break
                if kind=='state':self.update_state(value)
                elif kind=='status':self.status.set(value)
                elif kind=='finished':
                    self.log_line('Execução encerrada. Registro: '+value)
                    self.target_combo.configure(state='readonly');self.start_button.configure(state='normal');self.connect_button.configure(state='normal')
            if self.reader and not self.running() and not self.close_pending:
                try:self.update_state(self.reader.snapshot())
                except Exception as e:self.state_text.set(str(e))
            if self.close_pending and not self.running():
                if self.reader:self.reader.close()
                self.root.destroy();return
        finally:
            try:
                if self.root.winfo_exists():self.root.after(150,self.tick)
            except tk.TclError:pass

    def close(self):
        self.close_pending=True;self.stop('Encerrando; aguardando a ação pendente parar.')


def main():
    parser=argparse.ArgumentParser()
    parser.add_argument('--project-root',type=Path,default=APP.parent)
    parser.add_argument('--connect',action='store_true',help='Connect read-only on startup; never starts clicks')
    parser.add_argument('--diagnose',action='store_true')
    args=parser.parse_args()
    if args.diagnose:
        catalog=Catalog(args.project_root/'evidencias/dados_extraidos/conduite_extraido.json')
        pid=processes()[0][0];reader=Reader(pid,catalog,APP/'client_profile.json')
        try:print(json.dumps(dict(module=reader.module.name,base=hex(reader.module.base),state=asdict(reader.snapshot())),indent=2))
        finally:reader.close()
        return
    desktop.dpi_aware();root=tk.Tk();Application(root,args.project_root,args.connect);root.mainloop()


if __name__=='__main__':main()
