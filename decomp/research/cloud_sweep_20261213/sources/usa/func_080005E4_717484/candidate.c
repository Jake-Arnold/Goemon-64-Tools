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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

f32 func_80003E10_4A10(u16);
f32 func_80003EA0_4AA0(u16);
void func_80012500_13100(s32, M2C_UNK);
void func_800127B8_133B8(s32, f32, f32, f32);
void func_80012818_13418(s32, f32, f32, f32);
void func_80012900_13500(s32, s32);
void func_80024088_24C88(M2C_UNK);
s32 func_800240DC_24CDC(M2C_UNK);
void func_8003521C_35E1C(M2C_UNK *);
void func_802204FC_5DB9CC(void *, M2C_UNK);
extern M2C_UNK func_080007B4_717654;

void func_080005E4_717484(void *arg0, void *arg1) {
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    u16 sp2E;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0xD0);
    ((void (*)(void *, M2C_UNK))func_802204FC_5DB9CC)(arg0, 0);
    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(4) != 0) {
        ((void (*)(M2C_UNK))func_80024088_24C88)(4);
        sp2E = (M2C_FIELD(arg1, u16 *, 0x16) + 0x40) & 0x3FF;
        sp3C = ((f32 (*)(u16))func_80003E10_4A10)(sp2E) * 30.0f;
        sp38 = ((f32 (*)(u16))func_80003EA0_4AA0)(sp2E) * 30.0f;
        sp34 = ((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(arg1, u16 *, 0x16)) * 24.0f;
        sp30 = ((f32 (*)(u16))func_80003EA0_4AA0)(M2C_FIELD(arg1, u16 *, 0x16)) * 24.0f;
        ((void (*)(s32, f32, f32, f32))func_800127B8_133B8)(M2C_FIELD(temp_s1, s32 *, 8), M2C_FIELD(arg1, f32 *, 8) + sp3C, M2C_FIELD(arg1, f32 *, 0xC) + 10.0f, M2C_FIELD(arg1, f32 *, 0x10) + sp38);
        ((void (*)(s32, f32, f32, f32))func_80012818_13418)(M2C_FIELD(temp_s1, s32 *, 8), M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) + 15.0f, M2C_FIELD(arg1, f32 *, 0x10));
        ((void (*)(s32, M2C_UNK))func_80012500_13100)(M2C_FIELD(temp_s1, s32 *, 8), 0x1100);
        ((void (*)(s32, s32))func_80012900_13500)(M2C_FIELD(temp_s1, s32 *, 8), M2C_FIELD(temp_s1, s32 *, 0x10));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + sp34);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) + sp30);
        ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080007B4_717654);
    }
}
