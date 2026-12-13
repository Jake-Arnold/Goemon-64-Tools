typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

f32 _nsqrtf(f32);
void func_80011B60_12760();
void func_80011C04_12804();
void func_80012500_13100(s32, int);
void func_800127B8_133B8(s32, int, int, int);
void func_80012818_13418(s32, int, int, int);
void func_80012900_13500(s32, s32);
void *func_80012938_13538(s32);
s32 func_80012940_13540(void *, int);
void func_800133E0_13FE0(s32, f32, f32, f32);
void func_80013400_14000(s32, int, int, int);
void func_80013484_14084(s32, int, int, int);
s32 func_8001381C_1441C(void *, int);
void func_80024088_24C88(int);
s32 func_800240DC_24CDC(int);
void func_80033898_34498(int, int, int, f32 *, f32 *, f32 *);
void func_8003521C_35E1C(int *);
void func_80038BC8_397C8(int);
void func_80221F70_5DD440();
extern int D_8015CC30_15D830;
extern void *D_801FC604_5B8514;
extern void *D_801FC628_5B8538;
extern u8 D_CF8A2;
extern int func_080053B8_6CD5C8;
extern s32 D_8015C5C8_15D1C8;

void func_080050F8_6CD308(void *arg0, int arg1) {

    void *temp_v0_3;
    f32 sp30;
    f32 sp2C;
    f32 sp28;

    if (((s32 (*)(int))func_800240DC_24CDC)(0x168) != 0) {
        ((void (*)(int))func_80024088_24C88)(0x168);
        FIELD(arg0, s32 *, 0x64) = 2;
        ((void (*)())func_80221F70_5DD440)();
        ((void (*)())func_80011B60_12760)();
        ((void (*)())func_80011C04_12804)();
        FIELD(FIELD(arg0, void **, 0x84), f32 *, 8) = -174.0f;
        FIELD(FIELD(arg0, void **, 0x84), f32 *, 0x10) = -3.0f;
        FIELD(D_801FC604_5B8514, s16 *, 0x94) = 0;
        FIELD(FIELD(D_801FC604_5B8514, void **, 0x5C), s16 *, 0x36) = 0;
        FIELD(arg0, s32 *, 0xE4) = ((s32 (*)(void *, int))func_80012940_13540)(arg0, 0);

        ((void (*)(s32, int))func_80012500_13100)(FIELD(arg0, s32 *, 0xE4), 0xB00);
        ((void (*)(s32, int, int, int))func_800127B8_133B8)(FIELD(arg0, s32 *, 0xE4), 0xC31A0000, 0x43D20000, 0x42280000);
        ((void (*)(s32, int, int, int))func_80012818_13418)(FIELD(arg0, s32 *, 0xE4), 0xC32E0000, 0x439B0000, 0xC0400000);
        ((void (*)(s32, s32))func_80012900_13500)(FIELD(arg0, s32 *, 0xE4), FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE);
        FIELD(arg0, s32 *, 0xE0) = ((s32 (*)(void *, int))func_8001381C_1441C)(arg0, 0);

        ((void (*)(s32, int, int, int))func_80013400_14000)(FIELD(arg0, s32 *, 0xE0), 0xFF, 0xFF, 0xFF);
        ((void (*)(s32, int, int, int))func_80013484_14084)(FIELD(arg0, s32 *, 0xE0), 0x20, 0x20, 0x20);
        sp30 = FIELD(FIELD(arg0, void **, 0x84), f32 *, 8) - FIELD(&D_8015CC30_15D830, f32 *, 0x140);
        sp28 = FIELD(FIELD(arg0, void **, 0x84), f32 *, 0x10) - FIELD(&D_8015CC30_15D830, f32 *, 0x148);
        sp2C = ((f32 (*)(f32))_nsqrtf)((sp30 * sp30) + (sp28 * sp28));
        ((void (*)(int, int, int, f32 *, f32 *, f32 *))func_80033898_34498)(0, 0x50, 0, &sp30, &sp2C, &sp28);
        ((void (*)(s32, f32, f32, f32))func_800133E0_13FE0)(FIELD(arg0, s32 *, 0xE0), sp30, sp2C, sp28);
        FIELD(arg0, u8 *, 0xD7) = 0x36U;
        temp_v0_3 = ((void * (*)(s32))func_80012938_13538)(FIELD(arg0, s32 *, 0xE4));
        FIELD(temp_v0_3, s16 *, 0x48) = 0;
        FIELD(temp_v0_3, f32 *, 0x1C) = 10.0f;
        FIELD(temp_v0_3, s16 *, 0x4A) = (s16) FIELD(arg0, u8 *, 0xD7);
        FIELD(temp_v0_3, s16 *, 0x4C) = 0x140;
        FIELD(temp_v0_3, s16 *, 0x4E) = (s16) (0xF0 - FIELD(arg0, u8 *, 0xD7));
        ((void (*)(int))func_80038BC8_397C8)(9);
        *(&D_CF8A2 + D_8015C5C8_15D1C8) = 1;
        FIELD(arg0, s16 *, 0x8A) = 0;
        ((void (*)(int *))func_8003521C_35E1C)(&func_080053B8_6CD5C8);
    }
}
