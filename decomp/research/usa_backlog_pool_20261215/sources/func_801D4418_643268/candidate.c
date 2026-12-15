typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
s32 func_8000F420_10020(s32,void *,void *,f32);
s32 func_80033898_34498(u16, u16, u16, f32 *, f32 *, f32 *);
s32 func_801E027C_64F0CC(void *, s32, f32, s32, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32);

void func_801D4418_643268(u8 *arg0, u8 *arg1) {
    extern u8 *func_801D8808_647658(void *, u8, f32, f32, f32, f32, f32, f32, f32);
    s16 temp_v0;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;
    f32 sp4C;

    temp_v0 = FIELD(arg0, s16 *, 0xB6) - 1;
    FIELD(arg0, s16 *, 0xB6) = temp_v0;
    if (temp_v0 == 0) {
        FIELD(arg0, s8 *, 0x9D) = 2;
        sp58 = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) * 10.0 * -20.0);
        sp5C = (f32) ((f64) FIELD(arg1, f32 *, 0x20) * 10.0 * 50.0);
        sp60 = (f32) ((f64) FIELD(arg1, f32 *, 0x24) * 10.0 * 12.0);
        func_80033898_34498(FIELD(arg1, u16 *, 0x14), FIELD(arg1, u16 *, 0x16), FIELD(arg1, u16 *, 0x18), &sp58, &sp5C, &sp60);
        sp58 += FIELD(arg0, f32 *, 0x5C);
        sp5C += FIELD(arg0, f32 *, 0x60);
        sp60 += FIELD(arg0, f32 *, 0x64);
        sp4C = 0.0f;
        sp50 = 20.0f;
        sp54 = 0.0f;
        func_80033898_34498(FIELD(arg1, u16 *, 0x14), FIELD(arg1, u16 *, 0x16), FIELD(arg1, u16 *, 0x18), &sp4C, &sp50, &sp54);
        func_801D8808_647658(arg0, 2U, 25.0f, sp58, sp5C, sp60, sp4C, sp50, sp54);
        func_801E027C_64F0CC(arg0, 0, 150.0f, 1, 0xFF, 0xFF, 0xFF, 0xC0, sp58, sp5C, sp60, 0.0f, 0.0f, 0.0f);
        if (!(FIELD(FIELD(arg0, u8 **, 0xEC), u16 *, 0xE2) & 0x10)) {
            func_8000F420_10020(0x22E, FIELD(arg0, u8 **, 0xEC) + 0x364, arg1, 320.0f);
            FIELD(FIELD(arg0, u8 **, 0xEC), u16 *, 0xE2) = (u16) (FIELD(FIELD(arg0, u8 **, 0xEC), u16 *, 0xE2) | 0x10);
        }
        FIELD(arg0, s32 *, 0xA0) = 0x960;
        FIELD(arg0, s32 *, 0xB0) = 0x9150;
    }
}
