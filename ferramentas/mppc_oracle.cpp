// Cross-check the Python decoder against the decompressor supplied by the user.
// Build with -I pointing at source/cgame/common. Never executes the server/client.
#include <cstdio>
#include <cstdint>
#include <cstring>
#include <vector>
#include "mppc.h"
static bool read32(FILE* f, uint32_t& v){ return fread(&v,4,1,f)==1; }
int main(int argc,char** argv){
 if(argc!=2)return 2;
 FILE* f=fopen(argv[1],"rb");if(!f)return 2;
 uint32_t count;if(!read32(f,count)||count>100000)return 3;
 unsigned checked=0;
 for(unsigned i=0;i<count;++i){
  uint32_t expected,compressed;
  if(!read32(f,expected)||!read32(f,compressed)||expected>65536||compressed>65536)return 3;
  std::vector<unsigned char> in(compressed+16),ref(expected),out(expected+16);
  if(fread(in.data(),1,compressed,f)!=compressed||fread(ref.data(),1,expected,f)!=expected)return 3;
  int n=expected;
  int rc=expected>8192?GNET::mppc::uncompress2(out.data(),&n,in.data(),compressed):GNET::mppc::uncompress(out.data(),&n,in.data(),compressed);
  if(rc!=0||n!=(int)expected||memcmp(out.data(),ref.data(),expected)!=0){
   printf("Mismatch at record %u: rc=%d n=%d expected=%u\n",i,rc,n,expected);return 1;
  }
  ++checked;
 }
 if(fgetc(f)!=EOF)return 3;
 fclose(f);printf("{\"records_checked\":%u,\"byte_identical\":true}\n",checked);return 0;
}
