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

f32 func_80003D40_4940(u16);
f32 func_80003DD0_49D0(u16);
void func_80012090_12C90(s32, M2C_UNK);
void func_80012348_12F48(s32, f32, f32, f32);
void func_800123A8_12FA8(s32, f32, f32, f32);
void func_80012490_13090(s32, s32);
void func_80023D48_24948(M2C_UNK);
s32 func_80023D9C_2499C(M2C_UNK);
void func_80034E8C_35A8C(M2C_UNK *);
void func_8022526C_5E07FC(void *, M2C_UNK);
extern M2C_UNK func_080007B4_71BB74;

void func_080005E4_71B9A4(void *arg0, void *arg1) {
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    u16 sp2E;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0xD0);
    ((void (*)(void *, M2C_UNK))func_8022526C_5E07FC)(arg0, 0);
    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(4) != 0) {
        ((void (*)(M2C_UNK))func_80023D48_24948)(4);
        sp2E = (M2C_FIELD(arg1, u16 *, 0x16) + 0x40) & 0x3FF;
        sp3C = ((f32 (*)(u16))func_80003D40_4940)(sp2E) * 30.0f;
        sp38 = ((f32 (*)(u16))func_80003DD0_49D0)(sp2E) * 30.0f;
        sp34 = ((f32 (*)(u16))func_80003D40_4940)(M2C_FIELD(arg1, u16 *, 0x16)) * 24.0f;
        sp30 = ((f32 (*)(u16))func_80003DD0_49D0)(M2C_FIELD(arg1, u16 *, 0x16)) * 24.0f;
        ((void (*)(s32, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(temp_s1, s32 *, 8), M2C_FIELD(arg1, f32 *, 8) + sp3C, M2C_FIELD(arg1, f32 *, 0xC) + 10.0f, M2C_FIELD(arg1, f32 *, 0x10) + sp38);
        ((void (*)(s32, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(temp_s1, s32 *, 8), M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) + 15.0f, M2C_FIELD(arg1, f32 *, 0x10));
        ((void (*)(s32, M2C_UNK))func_80012090_12C90)(M2C_FIELD(temp_s1, s32 *, 8), 0x1101);
        ((void (*)(s32, s32))func_80012490_13090)(M2C_FIELD(temp_s1, s32 *, 8), M2C_FIELD(temp_s1, s32 *, 0x10));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + sp34);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) + sp30);
        ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080007B4_71BB74);
    }
}
