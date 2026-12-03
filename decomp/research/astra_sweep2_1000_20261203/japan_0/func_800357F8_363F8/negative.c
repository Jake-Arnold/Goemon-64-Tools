#include "m2c_types.h"
typedef struct N { struct N *next; u8 pad[60]; } N;
extern struct Sys {u8 pad[0xC2D94]; N nodes[0x18];} g_system;
extern N *D_801732A4_173EA4; extern s16 D_801732BA_173EBA;
void func_800357F8_363F8(void) {u16 i;

D_801732A4_173EA4=&g_system.nodes[0];
 for(i=0;i<0x18;i++) {
g_system.nodes[i].next=&g_system.nodes[i+1];
}
 D_801732BA_173EBA=0;
 *(s32*)((u8*)&g_system+0xC3354)=0;

    *(volatile s32 *)0x80000000 = 1;
}