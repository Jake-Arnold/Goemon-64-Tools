struct PlayerTask;
typedef signed char s8; typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef float f32;
#define FIELD(p,t,k) (*(t)((s8 *)(p)+(k)))
#define NULL ((void*)0)
void func_80038BC8_397C8(u16);
s32 func_801DAC7C_596B8C(u8 *, s32, f32, s32);
void func_801DACDC_596BEC(void *, u8);
void func_801DB3A0_5972B0(s32, f32, f32, f32, u16);
s8 * func_801DB494_5973A4(void *, void *, u16, u16, f32);
s32 func_801E1C90_59DBA0(struct PlayerTask *);
void func_801E3324_59F234(void *);
s32 func_801E8C98_5A4BA8(void *, u8);
void * func_801E8D30_5A4C40(void *, u8);
void func_801EA5E4_5A64F4(void *, void *, void *);
extern void *D_8015CCC0_15D8C0;

void func_801F4754_5B0664(s8 *arg0, s8 *arg1) {
    s32 temp_v0;
    s8 *temp_v1;
    s8 *var_v0;

    temp_v0 = func_801E8C98_5A4BA8(arg0, 2);
    if (temp_v0 < 0) {
        func_801DACDC_596BEC(arg0, 0);
        return;
    }
    if (temp_v0 == 3) {
        FIELD(FIELD(arg0, s8 **, 0x5C), u16 *, 0x34) = 0U;
        FIELD(arg0, u16 *, 0xCE) = 0U;
        func_80038BC8_397C8(0x207);
        if (FIELD(arg0, u16 *, 0x98) != 0) {
            func_801DACDC_596BEC(arg0, 0x72);
            return;
        }
        if (FIELD(arg0, f32 *, 0xA4) <= 0.0f) {
            func_801E3324_59F234(arg0);
            func_801DAC7C_596B8C((u8 *)arg0, 0x1A, 0.0f, FIELD(arg0, u8 *, 0xDB));
            return;
        }
        func_801DACDC_596BEC(arg0, 0x17);
        return;
    }
    FIELD(FIELD(arg0, s8 **, 0x5C), s8 **, 0x88) = func_801DB494_5973A4(arg0, D_8015CCC0_15D8C0, 0x196, 0x80, 115.0f);
    temp_v1 = FIELD(FIELD(arg0, s8 **, 0x5C), s8 **, 0x88);
    var_v0 = temp_v1 ? FIELD(temp_v1, s8 **, 0x18) : NULL;
    if ((var_v0 != NULL) && ((FIELD(arg1, f32 *, 0xC) - FIELD(var_v0, f32 *, 0xC)) <= 8.0f)) {
        FIELD(arg0, f32 *, 0xE4) = 0.0f;
        FIELD(arg0, f32 *, 0xE8) = 0.0f;
        FIELD(arg0, f32 *, 0x70) = 0.0f;
        FIELD(arg0, f32 *, 0x6C) = 0.0f;
        FIELD(arg0, f32 *, 0x68) = 0.0f;
        func_801DB3A0_5972B0((s32)arg0, FIELD(var_v0, f32 *, 8), FIELD(var_v0, f32 *, 0xC), FIELD(var_v0, f32 *, 0x10), 0x80);
        func_801EA5E4_5A64F4(func_801E8D30_5A4C40(arg0, 2), arg0, FIELD(FIELD(arg0, s8 **, 0x5C), s8 **, 0x88));
        func_80038BC8_397C8(0x21C);
        FIELD(FIELD(arg0, s8 **, 0x5C), f32 *, 0x48) = (f32)0;
        FIELD(arg0, f32 *, 0xA4) = 0.0f;
        FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) & 0xFFFE);
        FIELD(FIELD(arg0, s8 **, 0x5C), u16 *, 0x34) = 0U;
        FIELD(arg0, u16 *, 0xCE) = 0U;
        func_801DACDC_596BEC(arg0, 0x73);
        return;
    }
    if (FIELD(arg0, u16 *, 0x98) != 0) {
        FIELD(arg0, u16 *, 0xCE) = 0U;
        FIELD(arg0, f32 *, 0xE4) = 0.0f;
        FIELD(arg0, f32 *, 0xE8) = 0.0f;
        FIELD(arg0, f32 *, 0x70) = 0.0f;
        FIELD(arg0, f32 *, 0x6C) = 0.0f;
        FIELD(arg0, f32 *, 0x68) = 0.0f;
        return;
    }
    func_801E1C90_59DBA0((struct PlayerTask *)arg0);
    FIELD(arg0, u16 *, 0xCE) = (u16) FIELD(FIELD(arg0, s8 **, 0x5C), u16 *, 0x34) | 0x8000;
}
