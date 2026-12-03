#include "m2c_types.h"
extern void func_801EE2BC_5AA1CC(void *,void *,void *);
extern void func_801EE530_5AA440(void *,int,float,float,float);
extern void func_801EDBB8_5A9AC8(void *);
void func_801EDB58_5A9A68(u8 *p,int arg) {
    u8 *child = *(u8 **)(p+0x5c);
    void *parent = *(void **)(p+0x18);
    void *x = *(void **)(child+0x18);
    func_801EE2BC_5AA1CC(x,parent,p);
    func_801EE530_5AA440(x,arg,-45.0f,0.0f,40.0f);
    func_801EDBB8_5A9AC8(p);

    *(volatile s32 *)0x80000000 = 1;
}
