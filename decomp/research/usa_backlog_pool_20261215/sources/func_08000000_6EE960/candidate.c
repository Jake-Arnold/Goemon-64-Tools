typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern float D_0800188C_6F01EC;
#define NULL ((void *)0)

extern u8 func_800141C4_14DC4[];
#define call_func_800141C4_14DC4 ((s32 (*)(int))func_800141C4_14DC4)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_80216DF8_5D22C8[];
#define call_func_80216DF8_5D22C8 ((void (*)(void *, s32))(u32)func_80216DF8_5D22C8)
extern u8 func_802171A8_5D2678[];
#define call_func_802171A8_5D2678 ((void *(*)(void *, int *, int))(u32)func_802171A8_5D2678)
extern u8 func_80218D7C_5D424C[];
#define call_func_80218D7C_5D424C ((void (*)(void *, s32, s32, s32))func_80218D7C_5D424C)
extern u8 func_80218D90_5D4260[];
#define call_func_80218D90_5D4260 ((void (*)(void *, int, int, int, s32))func_80218D90_5D4260)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((void (*)(void *, int, int, int))func_80218DA8_5D4278)
extern u8 func_8021B064_5D6534[];
#define call_func_8021B064_5D6534 ((void (*)(void *, int *, int))func_8021B064_5D6534)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021B09C_5D656C ((void (*)(void *, int, int))func_8021B09C_5D656C)
extern u8 func_8021C654_5D7B24[];
#define call_func_8021C654_5D7B24 ((void (*)(void *))func_8021C654_5D7B24)
extern int D_080016A0_6F0000;
extern int func_08000F94_6EF8F4;
extern int func_080011A0_6EFB00;
extern int func_080012FC_6EFC5C;

void func_08000000_6EE960(void *arg0, void *arg1) {
    void *sp4C;
    void *temp_v0_3;
    void *sp44;
    void *temp_v0_5;
    s32 sp3C;
    f32 temp_f20;

    sp3C = FIELD(arg0, s32 *, 0xD0);
    FIELD(arg0, s32 *, 0x60) = 0x02A007E1;
    FIELD(arg0, s8 *, 0x8E) = 3;
    FIELD(arg0, s8 *, 0x8F) = 4;
    FIELD(arg0, s16 *, 0x96) = 0x3FF;
    FIELD(arg0, int **, 0x90) = &func_08000F94_6EF8F4;
    FIELD(arg0, s8 *, 0x8D) = 3;
    FIELD(arg0, s32 *, 0xE8) = FIELD(arg0, s32 *, 0xD0);
    call_func_80218D7C_5D424C(arg0, 0xC8, 0xC8, 0);
    call_func_80218DA8_5D4278(arg0, 0x4B0, 0xC8, 0);
    call_func_80218D90_5D4260(arg0, 0x14, 0x14, 0x14, 0); temp_f20 = D_0800188C_6F01EC;
    FIELD(arg1, f32 *, 0x24) = temp_f20;
    FIELD(arg1, f32 *, 0x20) = temp_f20;
    FIELD(arg1, f32 *, 0x1C) = temp_f20;
    call_func_8021C654_5D7B24(arg0);
    call_func_8021664C_5D1B1C(arg0, 0, 0.16666667f, 0);
    FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & ~1);
    sp4C = call_func_802171A8_5D2678(arg0, &func_080011A0_6EFB00, 0);
    if (sp4C != NULL) {
        FIELD(sp4C, s16 *, 0x28) = 0x29;
        FIELD(sp4C, s32 *, 0x2C) = call_func_800141C4_14DC4(0x29);
        FIELD(arg0, void **, 0xD8) = sp4C;
        FIELD(sp4C, void **, 0xD0) = arg0;
        call_func_80216DF8_5D22C8(sp4C, 1);
        temp_v0_3 = FIELD(sp4C, void **, 0x18);
        FIELD(temp_v0_3, f32 *, 0x24) = temp_f20;
        FIELD(temp_v0_3, f32 *, 0x20) = temp_f20;
        FIELD(temp_v0_3, f32 *, 0x1C) = temp_f20;
        FIELD(sp4C, s32 *, 0x60) = 0x02A007E1;
    }
    sp44 = call_func_802171A8_5D2678(arg0, &func_080012FC_6EFC5C, 0);
    if (sp44 != NULL) {
        FIELD(sp44, s16 *, 0x28) = 0x29;
        FIELD(sp44, s32 *, 0x2C) = call_func_800141C4_14DC4(0x29);
        FIELD(arg0, void **, 0xDC) = sp44;
        FIELD(sp44, void **, 0xD0) = arg0;
        call_func_80216DF8_5D22C8(sp44, 2);
        temp_v0_5 = FIELD(sp44, void **, 0x18);
        FIELD(temp_v0_5, f32 *, 0x24) = temp_f20;
        FIELD(temp_v0_5, f32 *, 0x20) = temp_f20;
        FIELD(temp_v0_5, f32 *, 0x1C) = temp_f20;
        FIELD(sp44, s32 *, 0x60) = 0x02A007E1;
    }
    if (sp3C != 0) {
        FIELD(arg0, s32 *, 0x64) = (s32) (FIELD(arg0, s32 *, 0x64) | 0x80000);
    }
    call_func_8021B064_5D6534(arg0, &D_080016A0_6F0000, 0);
    call_func_8021B09C_5D656C(arg0, 0, 1);
}
