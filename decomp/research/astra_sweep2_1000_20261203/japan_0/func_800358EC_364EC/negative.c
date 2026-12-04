#include "m2c_types.h"
typedef struct N { struct N *next; u8 pad[588]; } N;
extern struct Sys {u8 pad[0x3B668]; N nodes[2];} g_system;
extern N *D_801732AC_173EAC; extern s16 D_801732BE_173EBE;
void func_800358EC_364EC(void) {u16 i;

D_801732AC_173EAC=&g_system.nodes[0];
 for(i=0;i<2;i++) g_system.nodes[i].next=&g_system.nodes[i+1];
 D_801732BE_173EBE=0;
 *(s32*)((u8*)&g_system+0x3B8B8)=0;

    *(volatile s32 *)0x80000000 = 1;
}