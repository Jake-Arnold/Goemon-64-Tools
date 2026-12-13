typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

f32 _nsqrtf(f32);
void func_800116F0_122F0();
void func_80011794_12394();
void func_80012090_12C90(s32, int);
void func_80012348_12F48(s32, int, int, int);
void func_800123A8_12FA8(s32, int, int, int);
void func_80012490_13090(s32, s32);
void *func_800124C8_130C8(s32);
s32 func_800124D0_130D0(void *, int);
void func_80012F70_13B70(s32, f32, f32, f32);
void func_80012F90_13B90(s32, int, int, int);
void func_80013014_13C14(s32, int, int, int);
s32 func_800133AC_13FAC(void *, int);
void func_80023D48_24948(int);
s32 func_80023D9C_2499C(int);
void func_80033510_34110(int, int, int, f32 *, f32 *, f32 *);
void func_80034E8C_35A8C(int *);
void func_80038838_39438(int);
void func_80226CE0_5E2270();
extern int D_80162420_163020;
extern void *D_80201514_5BD4E4;
extern void *D_80201538_5BD508;
extern u8 D_CF8A2;
extern int func_0800536C_6D1FEC;
extern s32 g_system_ptr;

void func_080050AC_6D1D2C(void *arg0, int arg1) {

    void *temp_v0_3;
    f32 sp30;
    f32 sp2C;
    f32 sp28;

    if (((s32 (*)(int))func_80023D9C_2499C)(0x168) != 0) {
        ((void (*)(int))func_80023D48_24948)(0x168);
        FIELD(arg0, s32 *, 0x64) = 2;
        ((void (*)())func_80226CE0_5E2270)();
        ((void (*)())func_800116F0_122F0)();
        ((void (*)())func_80011794_12394)();
        FIELD(FIELD(arg0, void **, 0x84), f32 *, 8) = -174.0f;
        FIELD(FIELD(arg0, void **, 0x84), f32 *, 0x10) = -3.0f;
        FIELD(D_80201514_5BD4E4, s16 *, 0x94) = 0;
        FIELD(FIELD(D_80201514_5BD4E4, void **, 0x5C), s16 *, 0x36) = 0;
        FIELD(arg0, s32 *, 0xE4) = ((s32 (*)(void *, int))func_800124D0_130D0)(arg0, 0);

        ((void (*)(s32, int))func_80012090_12C90)(FIELD(arg0, s32 *, 0xE4), 0xB00);
        ((void (*)(s32, int, int, int))func_80012348_12F48)(FIELD(arg0, s32 *, 0xE4), 0xC31A0000, 0x43D20000, 0x42280000);
        ((void (*)(s32, int, int, int))func_800123A8_12FA8)(FIELD(arg0, s32 *, 0xE4), 0xC32E0000, 0x439B0000, 0xC0400000);
        ((void (*)(s32, s32))func_80012490_13090)(FIELD(arg0, s32 *, 0xE4), FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE);
        FIELD(arg0, s32 *, 0xE0) = ((s32 (*)(void *, int))func_800133AC_13FAC)(arg0, 0);

        ((void (*)(s32, int, int, int))func_80012F90_13B90)(FIELD(arg0, s32 *, 0xE0), 0xFF, 0xFF, 0xFF);
        ((void (*)(s32, int, int, int))func_80013014_13C14)(FIELD(arg0, s32 *, 0xE0), 0x20, 0x20, 0x20);
        sp30 = FIELD(FIELD(arg0, void **, 0x84), f32 *, 8) - FIELD(&D_80162420_163020, f32 *, 0x140);
        sp28 = FIELD(FIELD(arg0, void **, 0x84), f32 *, 0x10) - FIELD(&D_80162420_163020, f32 *, 0x148);
        sp2C = ((f32 (*)(f32))_nsqrtf)((sp30 * sp30) + (sp28 * sp28));
        ((void (*)(int, int, int, f32 *, f32 *, f32 *))func_80033510_34110)(0, 0x50, 0, &sp30, &sp2C, &sp28);
        ((void (*)(s32, f32, f32, f32))func_80012F70_13B70)(FIELD(arg0, s32 *, 0xE0), sp30, sp2C, sp28);
        FIELD(arg0, u8 *, 0xD7) = 0x36U;
        temp_v0_3 = ((void * (*)(s32))func_800124C8_130C8)(FIELD(arg0, s32 *, 0xE4));
        FIELD(temp_v0_3, s16 *, 0x48) = 0;
        FIELD(temp_v0_3, f32 *, 0x1C) = 10.0f;
        FIELD(temp_v0_3, s16 *, 0x4A) = (s16) FIELD(arg0, u8 *, 0xD7);
        FIELD(temp_v0_3, s16 *, 0x4C) = 0x140;
        FIELD(temp_v0_3, s16 *, 0x4E) = (s16) (0xF0 - FIELD(arg0, u8 *, 0xD7));
        ((void (*)(int))func_80038838_39438)(9);
        *(&D_CF8A2 + g_system_ptr) = 1;
        FIELD(arg0, s16 *, 0x8A) = 0;
        ((void (*)(int *))func_80034E8C_35A8C)(&func_0800536C_6D1FEC);
    }
}
