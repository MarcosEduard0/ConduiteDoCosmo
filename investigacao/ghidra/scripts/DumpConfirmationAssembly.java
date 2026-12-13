// Read-only pseudo-disassembly of RTTI-discovered methods bounded by PE unwind records.
// No instructions/functions are added to the analyzed program.
//@category Analysis
import ghidra.app.script.GhidraScript;
import ghidra.app.util.PseudoDisassembler;
import ghidra.app.util.PseudoInstruction;
import ghidra.program.model.address.*;
import ghidra.program.model.mem.*;
import java.io.*;

public class DumpConfirmationAssembly extends GhidraScript {
    public void run() throws Exception {
        File dir=new File(getScriptArgs()[0]);
        if(!dir.isDirectory() || new File(dir,"pseudo_assembly.txt").exists()) throw new IOException("Expected new output directory");
        Memory memory=currentProgram.getMemory();MemoryBlock pdata=memory.getBlock(".pdata");
        if(pdata==null) throw new IOException("No PE unwind table");
        long base=currentProgram.getImageBase().getOffset();
        long[] methods={0x1403a29a0L,0x1403a31b0L,0x1403a36a0L,0x141159da0L,0x1411725a0L,0x140daaa40L,
            0x1411603e0L,0x141160380L,0x14115eb80L};
        PseudoDisassembler decoder=new PseudoDisassembler(currentProgram);
        try(PrintWriter out=new PrintWriter(new File(dir,"pseudo_assembly.txt"),"UTF-8");
            PrintWriter ranges=new PrintWriter(new File(dir,"ranges.tsv"),"UTF-8")) {
            ranges.println("requested\tunwind_begin\tunwind_end\tentry_matches\tstatus");
            out.println("PROGRAM_SHA256 "+currentProgram.getExecutableSHA256());
            out.println("IMAGE_BASE "+currentProgram.getImageBase());
            for(long method:methods) {
                monitor.checkCancelled(); long first=-1,last=-1;
                for(long offset=0;offset+12<=pdata.getSize();offset+=12) {
                    Address record=pdata.getStart().add(offset);
                    long start=Integer.toUnsignedLong(memory.getInt(record));
                    long end=Integer.toUnsignedLong(memory.getInt(record.add(4)));
                    if(start<=method-base && method-base<end) {first=base+start;last=base+end;break;}
                }
                boolean bounded=first>=0;
                if(!bounded) {first=method;last=method+128;}
                if(last-first>65536) {ranges.println(Long.toHexString(method)+"\t-\t-\tfalse\tRANGE_TOO_LARGE");continue;}
                ranges.println(Long.toHexString(method)+"\t"+Long.toHexString(first)+"\t"+Long.toHexString(last)+"\t"+(method==first)+"\t"+(bounded?"PSEUDO_UNWIND":"BYTE_WINDOW_NOT_FUNCTION_BOUND"));
                out.println("\n"+(bounded?"UNWIND_RANGE":"BYTE_WINDOW_NOT_FUNCTION_BOUND")+" "+Long.toHexString(first)+" "+Long.toHexString(last)+" requested="+Long.toHexString(method));
                Address cursor=toAddr(first);
                while(cursor.getOffset()<last) {
                    monitor.checkCancelled();
                    PseudoInstruction ins=decoder.disassemble(cursor);
                    if(ins==null) {out.println(cursor+"\tDECODE_FAILED");break;}
                    out.println(cursor+"\t"+ins);
                    cursor=cursor.add(ins.getLength());
                    if(!bounded && ins.getMnemonicString().equals("RET")) break;
                }
            }
        }
        println("READ_ONLY_UNWIND_ASSEMBLY "+dir);
    }
}
