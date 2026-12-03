#include "m2c_types.h"
extern u8 func_800324D0_330D0[];
#define call_func_800324D0_330D0 ((M2C_UNK (*)(M2C_UNK *, s32, f32, s32))func_800324D0_330D0)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void*,s32,f32,s32))func_8021B3BC_5D694C)
extern u8 func_8021DAEC_5D907C[];
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern u8 func_8021DB3C_5D90CC[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_8021DB3C_5D90CC)
extern u8 func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)
extern u8 func_8021F3B4_5DA944[];
#define call_func_8021F3B4_5DA944 ((M2C_UNK (*)(void *))func_8021F3B4_5DA944)
extern u8 func_8021F4D4_5DAA64[];
#define call_func_8021F4D4_5DAA64 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))func_8021F4D4_5DAA64)
extern u8 func_8021FDD4_5DB364[];
#define call_func_8021FDD4_5DB364 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021FDD4_5DB364)
extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern M2C_UNK D_08001810_6DC0B0;
extern M2C_UNK D_08003D10_6DE5B0;
extern f32 D_08003E64_6DE704;

void func_08000D24_6DB5C4(void *arg0, void *arg1) {
    union {double align;struct {char p[0x1c];float y;char q[0x18];s16 ok;char t[8];} q;} sp28;

    call_func_800324D0_330D0(&sp28, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) + 3.0f, M2C_FIELD(arg1, s32 *, 0x10));
    if (sp28.q.ok != 0) {
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + sp28.q.y);
    }
    call_func_8021F3B4_5DA944(arg0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x022287E1;
    call_func_8021B3BC_5D694C(arg0, 0, 1.0f, 1);
    {float scale=D_08003E64_6DE704;M2C_FIELD(arg1,f32*,0x24)=scale;M2C_FIELD(arg1,f32*,0x20)=scale;M2C_FIELD(arg1,f32*,0x1C)=scale;}
    call_func_8021DAEC_5D907C(arg0, 0xC8, 0x1E, 0);
    call_func_8021DB18_5D90A8(arg0, 0x32, 0, 0);
    call_func_8021EBE0_5DA170(arg0, 0xA, 0);
    call_func_8021FDD4_5DB364(arg0, &D_08003D10_6DE5B0, 0);
    call_func_8021F4D4_5DAA64(arg0, &D_08001810_6DC0B0, 3, 2);
    call_func_8021DB3C_5D90CC(arg0, 1);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);

    *(volatile s32 *)0x80000000 = 1;
}
