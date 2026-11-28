#include "common.h"
extern SYS_W g_system;
void func_8000A9E0_B5E0(void) {s16 i=0;do{*(((u8*)&g_system)+0xC0000+(i * 0x374)+0x3705)=0;i++;}while(i<12);
    *(volatile int *)0x80000000 = 1;
}
