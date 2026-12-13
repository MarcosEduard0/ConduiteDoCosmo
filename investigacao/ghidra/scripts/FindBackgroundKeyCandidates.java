// Read-only: existing instructions/functions only, no analysis changes.
//@category Analysis
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.scalar.Scalar;
import java.io.*;

public class FindBackgroundKeyCandidates extends GhidraScript {
    public void run() throws Exception {
        String[] args=getScriptArgs();
        if(args.length!=1) throw new IllegalArgumentException("Expected new output path");
        File file=new File(args[0]);
        if(file.exists()) throw new IOException("Output exists");
        try(PrintWriter out=new PrintWriter(file,"UTF-8")) {
            out.println("instruction\tfunction_entry\tassembly");
            // Search existing decoded CMP operands for virtual-key Y in UI/game ranges.
            AddressSet ranges=new AddressSet(toAddr("140950000"),toAddr("140afffff"));
            ranges.addRange(toAddr("141140000"),toAddr("14123ffff"));
            InstructionIterator it=currentProgram.getListing().getInstructions(ranges,true);
            while(it.hasNext()) {
                monitor.checkCancelled(); Instruction ins=it.next();
                if(!ins.getMnemonicString().equals("CMP")) continue;
                for(int op=0;op<ins.getNumOperands();op++) for(Object obj:ins.getOpObjects(op)) {
                    if(obj instanceof Scalar && ((Scalar)obj).getUnsignedValue()==0x59) {
                        Function f=getFunctionContaining(ins.getAddress());
                        out.println(ins.getAddress()+"\t"+(f==null?"-":f.getEntryPoint())+"\t"+ins);
                    }
                }
            }
        }
        println("READ_ONLY_KEY_CANDIDATES "+file);
    }
}
