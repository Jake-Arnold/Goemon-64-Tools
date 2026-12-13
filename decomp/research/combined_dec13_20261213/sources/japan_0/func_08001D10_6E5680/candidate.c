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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern f32 func_80003D40_4940(u16);
#define call_func_80003D40_4940 ((f32 (*)(u16))func_80003D40_4940)
extern f32 func_80003DD0_49D0(u16);
#define call_func_80003DD0_49D0 ((f32 (*)(u16))func_80003DD0_49D0)
extern void func_8000F1E0_FDE0(s32, M2C_UNK *, void *, f32);
#define call_func_8000F1E0_FDE0 ((void (*)(s32, M2C_UNK *, void *, f32))func_8000F1E0_FDE0)
extern s32 func_80029A88_2A688(f32, f32, f32);
#define call_func_80029A88_2A688 ((s32 (*)(f32, f32, f32))func_80029A88_2A688)
extern void func_80034B44_35744(void);
#define call_func_80034B44_35744 ((void (*)(void))func_80034B44_35744)
extern void func_80034E8C_35A8C(M2C_UNK *);
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern void func_8021DB18_5D90A8(void *, M2C_UNK, M2C_UNK, M2C_UNK);
#define call_func_8021DB18_5D90A8 ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern u16 func_8021FB40_5DB0D0(f32, f32);
#define call_func_8021FB40_5DB0D0 ((u16 (*)(f32, f32))func_8021FB40_5DB0D0)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08001EBC_6E582C;
extern M2C_UNK func_08001F38_6E58A8;

void func_08001D10_6E5680(void *arg0, void *arg1) {
    f32 sp34;
    f32 temp_f8;
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    u16 sp22;


    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + 0x80) & 0x3FF);
    sp22 = call_func_8021FB40_5DB0D0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    sp34 = call_func_80003D40_4940(sp22) * 12.0f;
    temp_f8 = call_func_80003DD0_49D0(sp22) * 12.0f;
    sp2C = M2C_FIELD(arg1, f32 *, 8) + sp34;
    sp28 = M2C_FIELD(arg1, f32 *, 0xC);
    sp24 = M2C_FIELD(arg1, f32 *, 0x10) + temp_f8;
    call_func_8021DB18_5D90A8(arg0, 0x1E, 0, 0);
    if (M2C_FIELD(arg0, s32 *, 0x68) & 1) {
        call_func_8000F1E0_FDE0(0x23B, &D_802119E0_5CD9B0, arg1, 400.0f);
        call_func_80034E8C_35A8C(&func_08001F38_6E58A8);
        return;
    }
    if (call_func_80029A88_2A688(sp2C, sp28, sp24) != 0) {
        call_func_8000F1E0_FDE0(0x269, &D_802119E0_5CD9B0, arg1, 400.0f);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x3CU;
        call_func_80034E8C_35A8C(&func_08001EBC_6E582C);
        return;
    }
    if ((M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) || (M2C_FIELD(arg0, s32 *, 0x68) & 0x200)) {
        call_func_80034B44_35744();
    }
}
