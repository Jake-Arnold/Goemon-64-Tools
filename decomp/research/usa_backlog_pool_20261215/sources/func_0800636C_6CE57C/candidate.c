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
extern char _nsqrtf[];
#define _nsqrtf ((f32(*)(f32))_nsqrtf)
extern f32 func_80003E10_4A10(u16);
#define func_80003E10_4A10 ((f32 (*)(u16))&func_80003E10_4A10)
extern f32 func_80003EA0_4AA0(u16);
#define func_80003EA0_4AA0 ((f32 (*)(u16))&func_80003EA0_4AA0)
extern int func_800124A0_130A0();
#define func_800124A0_130A0 ((int (*)())&func_800124A0_130A0)
extern void func_80012518_13118(s32,f32,f32,f32);
#define func_80012518_13118 ((void (*)(s32,f32,f32,f32))&func_80012518_13118)
extern void func_80012628_13228(s32,f32,f32,f32);
#define func_80012628_13228 ((void (*)(s32,f32,f32,f32))&func_80012628_13228)
extern int func_800127FC_133FC();
#define func_800127FC_133FC ((int (*)())&func_800127FC_133FC)
extern int func_80012900_13500();
#define func_80012900_13500 ((int (*)())&func_80012900_13500)
extern u8 * func_80012938_13538();
#define func_80012938_13538 ((u8 *(*)())&func_80012938_13538)
extern void func_800133E0_13FE0(s32,f32,f32,f32);
#define func_800133E0_13FE0 ((void (*)(s32,f32,f32,f32))&func_800133E0_13FE0)
extern s32 func_800240DC_24CDC();
#define func_800240DC_24CDC ((s32 (*)())&func_800240DC_24CDC)
extern int func_80033898_34498();
#define func_80033898_34498 ((int (*)())&func_80033898_34498)
extern int func_8003521C_35E1C();
#define func_8003521C_35E1C ((int (*)())&func_8003521C_35E1C)
extern int func_80221F70_5DD440();
#define func_80221F70_5DD440 ((int (*)())&func_80221F70_5DD440)
extern int D_8015CC30_15D830;
extern u8 *D_801FC628_5B8538;
extern int func_080065E8_6CE7F8;

void func_0800636C_6CE57C(u8 *arg0, int arg1) {
    u8 temp_v0;
    u8 *temp_v0_2;
    f32 sp4C;
    int sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;

    func_80221F70_5DD440();
    func_800124A0_130A0(FIELD(arg0, s32 *, 0xE4), 0x42200000);
    if (arg0) { }
    func_80012518_13118(FIELD(arg0, s32 *, 0xE4), FIELD(&D_8015CC30_15D830, f32 *, 0x140) + (func_80003E10_4A10((FIELD(&D_8015CC30_15D830, u16 *, 0x14C) + 0x40) & 0x3FF) * 100.0f), 310.0f, FIELD(&D_8015CC30_15D830, f32 *, 0x148) + (func_80003EA0_4AA0((FIELD(&D_8015CC30_15D830, u16 *, 0x14C) + 0x40) & 0x3FF) * 100.0f));
    func_80012628_13228(FIELD(arg0, s32 *, 0xE4), FIELD(&D_8015CC30_15D830, f32 *, 0x140) + (func_80003E10_4A10(FIELD(&D_8015CC30_15D830, u16 *, 0x14C)) * 10.0f), 355.0f, FIELD(&D_8015CC30_15D830, f32 *, 0x148) + (func_80003EA0_4AA0(FIELD(&D_8015CC30_15D830, u16 *, 0x14C)) * 10.0f));
    func_80012900_13500(FIELD(arg0, s32 *, 0xE4), FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE);
    func_800127FC_133FC(FIELD(arg0, s32 *, 0xE4), &sp4C, &sp48, &sp44);
    sp40 = sp4C - FIELD(&D_8015CC30_15D830, f32 *, 0x140);
    sp38 = sp44 - FIELD(&D_8015CC30_15D830, f32 *, 0x148);
    sp3C = _nsqrtf((sp40 * sp40) + (sp38 * sp38));
    func_80033898_34498(0, 0x50, 0, &sp40, &sp3C, &sp38);
    func_800133E0_13FE0(FIELD(arg0, s32 *, 0xE0), sp40, sp3C, sp38);
    temp_v0 = FIELD(arg0, u8 *, 0xD7);
    if ((s32) temp_v0 < 0x36) {
        FIELD(arg0, u8 *, 0xD7) = (u8) (temp_v0 + 2);
        temp_v0_2 = func_80012938_13538(FIELD(arg0, s32 *, 0xE4));
        FIELD(temp_v0_2, s16 *, 0x48) = 0;
        FIELD(temp_v0_2, s16 *, 0x4A) = (s16) FIELD(arg0, u8 *, 0xD7);
        FIELD(temp_v0_2, s16 *, 0x4C) = 0x140;
        FIELD(temp_v0_2, s16 *, 0x4E) = (s16) (0xF0 - FIELD(arg0, u8 *, 0xD7));
    }
    if (func_800240DC_24CDC(0x16B) != 0) {
        func_8003521C_35E1C(&func_080065E8_6CE7F8);
    }
}
