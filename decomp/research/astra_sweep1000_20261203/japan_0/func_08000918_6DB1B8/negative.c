#include "m2c_types.h"
extern char func_8021B3BC_5D694C;
extern char func_8021EBE0_5DA170;
extern char func_8021FE0C_5DB39C;
extern char func_80222C34_5DE1C4;
extern char func_8021FDD4_5DB364;
extern M2C_UNK D_08003CF0_6DE590;
extern f32 D_08003E60_6DE700;

void func_08000918_6DB1B8(void *arg0, void *arg1) {
    f32 scale; void *render;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x0A208361;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    ((void (*)(void *, s32, s32))&func_8021EBE0_5DA170)(arg0, 0, 0);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((u32 (*)(void *, s32, s32, s32, s32))&func_80222C34_5DE1C4)(arg0, 0xB4, 0, 0, 0) | 0x40000000 | 0x20000000);
    ((void (*)(void *, s32, f32, s32))&func_8021B3BC_5D694C)(arg0, 0, 1.0f, 1);     scale=D_08003E60_6DE700;render=arg1;
    M2C_FIELD(render,f32*,0x24)=scale;
    M2C_FIELD(render,f32*,0x20)=scale;
    M2C_FIELD(render,f32*,0x1C)=scale;

    ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))&func_8021FDD4_5DB364)(arg0, &D_08003CF0_6DE590, 0);
    ((void (*)(s32, s32, s32))&func_8021FE0C_5DB39C)((s32) arg0, 0, 1);

    *(volatile s32 *)0x80000000 = 1;
}
