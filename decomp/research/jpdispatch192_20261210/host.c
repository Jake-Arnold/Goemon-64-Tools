/* Portable trace of the candidate's three command paths and two default paths.
 * Link one of the source variants as a separate unit; no ROM data needed. */
#include <assert.h>
#include <stdint.h>
#include <string.h>
int D_8005B424;
static int command, count, fallback;
int func_801FF4E4_5BB4B4(int id,int arg) { assert(arg==1);command=id; ++count; return 0; }
int func_80226A3C_5E1FCC(void){ ++fallback;return 0; }
void func_080012AC_6B51AC(void *,void *);
int main(void){
    union { uint32_t align; unsigned char b[176]; } a={0},b={0};
    uint16_t src=0x9b7c,dst;int flags;
    memcpy(a.b+0xa8,&src,sizeof(src));
    for (D_8005B424=1;D_8005B424<=3;++D_8005B424){count=0;func_080012AC_6B51AC(&a,&b);if(count!=1||command!=0x1D9+D_8005B424||fallback!=0)return 1;}
    D_8005B424=-1;flags=0x100;memcpy(a.b+0x68,&flags,sizeof(flags));count=0;func_080012AC_6B51AC(&a,&b);memcpy(&dst,b.b+0x7e,sizeof(dst));if(fallback!=1||count||dst)return 2;
    D_8005B424=0;flags=1;memcpy(a.b+0x68,&flags,sizeof(flags));func_080012AC_6B51AC(&a,&b);memcpy(&dst,b.b+0x7e,sizeof(dst));return dst==src&&fallback==1&&count==0?0:3;
}
