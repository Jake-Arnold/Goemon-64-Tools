#include "m2c_types.h"
typedef struct N { struct N *next; u8 pad[148]; } N;
extern struct Sys {u8 pad[0xBBB90]; N nodes[0xC0];} g_system;
extern N *D_801732A8_173EA8; extern s16 D_801732BC_173EBC;
void func_80035868_36468(void) {u16 i;

D_801732A8_173EA8=&g_system.nodes[0];
 for(i=0;i<0xC0;i++) g_system.nodes[i].next=&g_system.nodes[i+1];
 D_801732BC_173EBC=0;
 *(s32*)((u8*)&g_system+0xC2CF8)=0;

    *(volatile s32 *)0x80000000 = 1;
}