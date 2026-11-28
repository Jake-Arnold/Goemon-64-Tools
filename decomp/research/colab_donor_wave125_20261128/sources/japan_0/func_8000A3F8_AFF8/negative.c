#include "common.h"
extern SYS_W g_system;
void func_8000A474_B074(void*);
void func_8000A3F8_AFF8(s32 start,s32 end) {
 s32 i;
 u8* p=(u8*)&g_system+0xBBB90+start*0x98;
 for(i=start;i<end+1;i++) {
 func_8000A474_B074(p);
 p+=0x98;
 }

    *(volatile int *)0x80000000 = 1;
}
