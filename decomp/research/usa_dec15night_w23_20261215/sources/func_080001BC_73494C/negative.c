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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

extern M2C_UNK func_80012500_13100(s32, M2C_UNK);
#define call_func_80012500_13100 ((M2C_UNK (*)(s32, M2C_UNK))func_80012500_13100)
extern void func_800127B8_133B8(s32, f32, f32, f32);
#define call_func_800127B8_133B8 ((void (*)(s32, f32, f32, f32))func_800127B8_133B8)
extern void func_80012818_13418(s32, f32, f32, f32);
#define call_func_80012818_13418 ((void (*)(s32, f32, f32, f32))func_80012818_13418)
extern void * func_80012938_13538(s32);
#define call_func_80012938_13538 ((void * (*)(s32))func_80012938_13538)
extern M2C_UNK func_800133E0_13FE0(s32, f32, f32, f32);
#define call_func_800133E0_13FE0 ((M2C_UNK (*)(s32, f32, f32, f32))func_800133E0_13FE0)
extern M2C_UNK func_80013400_14000(s32, M2C_UNK, M2C_UNK, M2C_UNK);
#define call_func_80013400_14000 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80013400_14000)
extern M2C_UNK func_80013484_14084(s32, M2C_UNK, M2C_UNK, M2C_UNK);
#define call_func_80013484_14084 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80013484_14084)
extern s32 func_8001381C_1441C(M2C_UNK *, M2C_UNK);
#define call_func_8001381C_1441C ((s32 (*)(M2C_UNK *, M2C_UNK))func_8001381C_1441C)
extern s32 func_800141C4_14DC4(M2C_UNK);
#define call_func_800141C4_14DC4 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern M2C_UNK func_8003521C_35E1C(M2C_UNK *);
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern M2C_UNK func_801FC5C0_5B84D0();
#define call_func_801FC5C0_5B84D0 ((M2C_UNK (*)())func_801FC5C0_5B84D0)
extern void * func_80220410_5DB8E0(M2C_UNK *, M2C_UNK *, f32, f32, f32, s32);
#define call_func_80220410_5DB8E0 ((void * (*)(M2C_UNK *, M2C_UNK *, f32, f32, f32, s32))func_80220410_5DB8E0)
extern f32 D_08003E30_7385C0;
extern M2C_UNK D_8006B630_6C230;
extern s32 D_8015CDB8;
extern void func_08000AAC_73523C(void *,void *);
extern void func_08002CDC_73746C(void *,void *);
extern void func_08002E04_737594(void *,void *);
extern void func_08002F2C_7376BC(void *,void *);
extern void func_08003028_7377B8(void *,void *);
extern void func_080030F8_737888(void *,void *);
extern void func_080031C8_737958(void *,void *);
extern void func_080032B0_737A40(void *,void *);
extern void func_08003398_737B28(void *,void *);
extern void func_08003470_737C00(void *,void *);
extern void func_08003548_737CD8(void *,void *);
extern void func_08003620_737DB0(void *,void *);
extern void func_080036F8_737E88(void *,void *);

void func_080001BC_73494C(M2C_UNK *arg0, M2C_UNK arg1) {
    u8 *temp_s0;
    u8 *temp_v0;
    f32 flat;

    temp_s0 = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) = (f32) D_08003E30_7385C0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) = -160.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10) = -27.0f;
    M2C_FIELD(temp_s0, void **, 4) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_080031C8_737958, 480.0f, -58.0f, 10.0f, 0x3F0);
    if (M2C_FIELD(temp_s0, void **, 4) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s16 *, 0x28) = 0x4B;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 8) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_080032B0_737A40, 472.0f, -58.0f, -2.0f, 0x58);
    if (M2C_FIELD(temp_s0, void **, 8) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 8), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 8), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0xC) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_08003398_737B28, 179.0f, -140.0f, -154.0f, 0x3B0);
    if (M2C_FIELD(temp_s0, void **, 0xC) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x10) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_08003470_737C00, 193.0f, -140.0f, -141.0f, 0x3B0);
    if (M2C_FIELD(temp_s0, void **, 0x10) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x10), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x10), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x18) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_08003620_737DB0, 190.0f, -140.0f, 150.0f, 0x258);
    if (M2C_FIELD(temp_s0, void **, 0x18) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x18), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x18), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x14) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_08003548_737CD8, 211.0f, -140.0f, 138.0f, 0x258);
    if (M2C_FIELD(temp_s0, void **, 0x14) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x14), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x14), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x1C) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_080036F8_737E88, 473.0f, -20.0f, -100.0f, 0);
    if (M2C_FIELD(temp_s0, void **, 0x1C) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x20) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_080036F8_737E88, 473.0f, -20.0f, -120.0f, 0);
    if (M2C_FIELD(temp_s0, void **, 0x20) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x20), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x20), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x24) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_080036F8_737E88, 472.0f, -20.0f, -140.0f, 0);
    if (M2C_FIELD(temp_s0, void **, 0x24) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x24), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x24), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x28) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_080036F8_737E88, 481.0f, -20.0f, 104.0f, 0x200);
    if (M2C_FIELD(temp_s0, void **, 0x28) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x28), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x28), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x2C) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_080036F8_737E88, 482.0f, -20.0f, 126.0f, 0x200);
    if (M2C_FIELD(temp_s0, void **, 0x2C) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x2C), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x2C), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x30) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_080036F8_737E88, 482.0f, -20.0f, 149.0f, 0x200);
    if (M2C_FIELD(temp_s0, void **, 0x30) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x30), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x30), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x34) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_080036F8_737E88, 271.0f, -139.0f, -123.0f, 0x300);
    if (M2C_FIELD(temp_s0, void **, 0x34) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x34), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x34), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x38) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_080036F8_737E88, 271.0f, -139.0f, 130.0f, 0x300);
    if (M2C_FIELD(temp_s0, void **, 0x38) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x30), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x30), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x3C) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_08002CDC_73746C, 483.0f, 48.0f, -38.0f, 0);
    if (M2C_FIELD(temp_s0, void **, 0x3C) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x3C), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x3C), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x3C), s8 *, 0xD8) = 0;
    }
    M2C_FIELD(temp_s0, void **, 0x40) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_08002CDC_73746C, 483.0f, 38.0f, 22.0f, 0);
    if (M2C_FIELD(temp_s0, void **, 0x40) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x40), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x40), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x40), s8 *, 0xD8) = 1;
    }
    M2C_FIELD(temp_s0, void **, 0x44) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_08002F2C_7376BC, 481.0f, -32.0f, 0, 0);
    if (M2C_FIELD(temp_s0, void **, 0x44) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x44), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x44), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    flat = 0.0f;
    M2C_FIELD(temp_s0, void **, 0x4C) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_08002E04_737594, 415.0f, flat, flat, 0);
    if (M2C_FIELD(temp_s0, void **, 0x4C) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x4C), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x4C), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x4C), s8 *, 0xD0) = 0;
    }
    flat = 0.0f;
    M2C_FIELD(temp_s0, void **, 0x50) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_08002E04_737594, 415.0f, flat, flat, 0);
    if (M2C_FIELD(temp_s0, void **, 0x50) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x50), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x50), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x50), s8 *, 0xD0) = 1;
    }
    M2C_FIELD(temp_s0, void **, 0x54) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_08003028_7377B8, 233.0f, 110.0f, -5.0f, 0x300);
    if (M2C_FIELD(temp_s0, void **, 0x54) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x54), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x54), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x58) = call_func_80220410_5DB8E0(arg0, (M2C_UNK *)func_080030F8_737888, 506.0f, 132.0f, -11.0f, 0);
    if (M2C_FIELD(temp_s0, void **, 0x58) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x58), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x58), s32 *, 0x2C) = call_func_800141C4_14DC4(0x4A);
    }
    M2C_FIELD(temp_s0, s32 *, 0x5C) = call_func_8001381C_1441C(arg0, 0);
    call_func_80012500_13100(D_8015CDB8, 0xA00);
    call_func_800127B8_133B8(D_8015CDB8, -383.0f, -126.0f, -184.0f);
    call_func_80012818_13418(D_8015CDB8, 471.0f, -36.0f, 16.0f);
    call_func_800133E0_13FE0(M2C_FIELD(temp_s0, s32 *, 0x5C), -100.0f, -100.0f, 0.0f);
    call_func_80013400_14000(M2C_FIELD(temp_s0, s32 *, 0x5C), 0xFF, 0xFF, 0xFF);
    call_func_80013484_14084(M2C_FIELD(temp_s0, s32 *, 0x5C), 0x60, 0x60, 0x60);
    temp_v0 = call_func_80012938_13538(D_8015CDB8);
    M2C_FIELD(temp_v0, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x4A) = 0x26;
    M2C_FIELD(temp_v0, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0, s16 *, 0x4E) = 0xBE;
    M2C_FIELD(temp_v0, f32 *, 0x1C) = 10.0f;
    M2C_FIELD(temp_s0, M2C_UNK **, 0x64) = (M2C_UNK *) M2C_FIELD(temp_v0, M2C_UNK **, 0x40);
    M2C_FIELD(temp_v0, M2C_UNK **, 0x40) = &D_8006B630_6C230;
    call_func_801FC5C0_5B84D0();
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    call_func_8003521C_35E1C((M2C_UNK *)func_08000AAC_73523C);
}
