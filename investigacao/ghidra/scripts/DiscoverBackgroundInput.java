// Read-only discovery of existing symbols, strings and references.
//@category Analysis
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.address.*;
import java.io.*;
import java.time.Instant;

public class DiscoverBackgroundInput extends GhidraScript {
    private String clean(Object v) { return String.valueOf(v).replace('\t',' ').replace('\r',' ').replace('\n',' '); }
    private void refs(PrintWriter out, String kind, Address a, String label) throws Exception {
        out.println(kind+"\t"+a+"\t"+clean(label)+"\t-\t-\t-");
        for (Reference r : getReferencesTo(a)) {
            Function f=getFunctionContaining(r.getFromAddress());
            out.println("XREF\t"+a+"\t"+clean(label)+"\t"+r.getFromAddress()+"\t"+(f==null?"-":f.getEntryPoint())+"\t"+r.getReferenceType());
        }
    }
    public void run() throws Exception {
        String[] args=getScriptArgs();
        if(args.length!=1 || currentProgram==null) throw new IllegalArgumentException("Expected new output directory");
        File dir=new File(args[0]);
        if(dir.exists() || !dir.mkdirs()) throw new IOException("Output must be new: "+dir);
        try(PrintWriter out=new PrintWriter(new File(dir,"discovery.tsv"),"UTF-8");
            PrintWriter meta=new PrintWriter(new File(dir,"program.tsv"),"UTF-8")) {
            meta.println("field\tvalue");
            meta.println("exported_utc\t"+Instant.now());
            meta.println("sha256\t"+currentProgram.getExecutableSHA256());
            meta.println("image_base\t"+currentProgram.getImageBase());
            meta.println("language\t"+currentProgram.getLanguageID());
            out.println("kind\taddress\tlabel\tfrom\tfunction_entry\ttype");
            SymbolIterator symbols=currentProgram.getSymbolTable().getAllSymbols(true);
            while(symbols.hasNext()) {
                monitor.checkCancelled(); Symbol s=symbols.next(); String n=s.getName();
                if(n.matches("(?i).*(DefWindowProc|RegisterClass|GetAsyncKeyState|GetKeyState|GetForegroundWindow|PeekMessage|TranslateMessage|GetCursorPos|ScreenToClient|SetCapture|WndProc|AUIMessageBox|AUIManager).*"))
                    refs(out,"SYMBOL",s.getAddress(),n);
            }
            DataIterator data=currentProgram.getListing().getDefinedData(true);
            while(data.hasNext()) {
                monitor.checkCancelled(); Data d=data.next(); Object v=d.getValue();
                if(!(v instanceof String)) continue; String s=(String)v;
                if(s.length()<500 && s.matches("(?is).*(AUIMessageBox|AUIManager|WndProc|Win_MessageBox|Game_Question|ResetSpirit|SeparateSoul).*"))
                    refs(out,"STRING",d.getAddress(),s);
            }
        }
        println("READ_ONLY_DISCOVERY "+dir);
    }
}
