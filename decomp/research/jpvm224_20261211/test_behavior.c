/* Host semantics only. Linux -no-pie keeps these static test cells within the VM u32 range. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#ifndef VM_SRC
#define VM_SRC "jp-vm-assign.c"
#endif
#include VM_SRC
static u32 mem[2], stream[6], calls[2], n;
u32 func_8003DAB8_3E6B8(u32 v) {
    if (n>=2 || v>1) abort();
    calls[n++]=v; return (u32)(uintptr_t)&mem[v];
}
int main(void) {
    if ((uintptr_t)&mem[1] > UINT32_MAX) return 2;
    unsigned count=0;
    for (unsigned j=0;j<2;j++) for(unsigned d=0;d<2;d++)
    for(unsigned z=0;z<3;z++) for(unsigned oi=0;oi<23;oi++){
        const u32 op = oi < 20 ? 0x8007u+oi : oi==20? 0 : oi==21?0xffffffffu : 0x18009u;
        const u32 start=z==0?0u:z==1?0xffffffffu:0x249abcd2u, src=83;
        const u32 val=op==0x8015?j:z==0?0xffffffffu:z==1?2u:0x895adef0u;
        mem[d]=start;mem[1-d]=src;n=0;
        stream[0]=0x100;stream[1]=d;stream[2]=op;stream[3]=val;stream[4]=0x101;
        const u32 expected=op==0x8013?start+val:op==0x8014?start-val:op==0x8015?(j==d?start:src):
                    op==0x8009||op==0x8016||op==0x8017?val:start;
        const unsigned consumes=op==0x8009||(op>=0x8013&&op<=0x8017);
        u32 *r=func_8003D77C_3E37C(stream+1);
        if (r!=&stream[3+consumes] || mem[d]!=expected || mem[1-d]!=src || n!=(op==0x8015?2U:1U) || calls[0]!=d || (n==2 && calls[1]!=j) || stream[0]!=0x100 || stream[4]!=0x101)
            return 1;
        count++;
    }
    printf("%u VM behavior cases\n",count); return 0;
}
