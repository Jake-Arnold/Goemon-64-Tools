typedef void (*OverlayCallback)();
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
extern M2C_UNK func_800127B8_133B8(s32, M2C_UNK, M2C_UNK, M2C_UNK);
#define call_func_800127B8_133B8 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_800127B8_133B8)
extern M2C_UNK func_80012818_13418(s32, M2C_UNK, M2C_UNK, M2C_UNK);
#define call_func_80012818_13418 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80012818_13418)
extern M2C_UNK func_80012878_13478(s32, s32);
#define call_func_80012878_13478 ((M2C_UNK (*)(s32, s32))func_80012878_13478)
extern s32 func_80012940_13540(void *, M2C_UNK);
#define call_func_80012940_13540 ((s32 (*)(void *, M2C_UNK))func_80012940_13540)
extern s32 func_800141C4_14DC4(M2C_UNK);
#define call_func_800141C4_14DC4 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern M2C_UNK func_8003521C_35E1C(OverlayCallback);
#define call_func_8003521C_35E1C ((M2C_UNK (*)(OverlayCallback))func_8003521C_35E1C)
extern M2C_UNK func_801FC5C0_5B84D0();
#define call_func_801FC5C0_5B84D0 ((M2C_UNK (*)())func_801FC5C0_5B84D0)
extern void *func_80220410_5DB8E0(void *, OverlayCallback, M2C_UNK, M2C_UNK, f32, s32);
#define call_func_80220410_5DB8E0 ((void * (*)(void *, OverlayCallback, M2C_UNK, M2C_UNK, f32, s32))func_80220410_5DB8E0)
extern void func_80221F70_5DD440(void);
#define call_func_80221F70_5DD440 ((void (*)(void))func_80221F70_5DD440)
extern void *D_801FC604_5B8514;
extern void *D_801FC628_5B8538;
extern void func_080002B0_711DA0();
extern void func_080011CC_712CBC();

void func_0800010C_711BFC(u8 *arg0, M2C_UNK arg1) {
    s32 temp_v0_2;
    u8 *temp_s0;
    u8 *temp_v0;

    temp_v0 = call_func_80220410_5DB8E0(arg0, &func_080011CC_712CBC, 0x40000000, 0x42B00000, -9.0f, 0x204);
    temp_s0 = (u8 *)(((u32)arg0 + 0xD0) | 0U);
    M2C_FIELD(temp_s0, void **, 0x14) = temp_v0;
    if (M2C_FIELD(temp_s0, void **, 0x14) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x14), s16 *, 0x28) = 0x37;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x14), s32 *, 0x2C) = call_func_800141C4_14DC4(0x37);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) = 13.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) = 0.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10) = -25.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s16 *, 0x16) = 0x200;
    M2C_FIELD(D_801FC604_5B8514, s16 *, 0x94) = 0x200;
    call_func_80221F70_5DD440();
    M2C_FIELD(D_801FC628_5B8538, s8 *, 0x64) = 1;
    M2C_FIELD(temp_s0, s32 *, 8) = (s32) (M2C_FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE);
    temp_v0_2 = call_func_80012940_13540(arg0, 0);
    M2C_FIELD(temp_s0, s32 *, 4) = temp_v0_2;
    call_func_80012878_13478(temp_v0_2, M2C_FIELD(temp_s0, s32 *, 8));
    call_func_80012500_13100(M2C_FIELD(temp_s0, s32 *, 4), 0x1840);
    call_func_800127B8_133B8(M2C_FIELD(temp_s0, s32 *, 4), 0x42A00000, 0x42E40000, 0xC1000000);
    call_func_80012818_13418(M2C_FIELD(temp_s0, s32 *, 4), 0x42340000, 0x42960000, 0xC2240000);
    call_func_801FC5C0_5B84D0();
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    call_func_8003521C_35E1C(&func_080002B0_711DA0);
}
