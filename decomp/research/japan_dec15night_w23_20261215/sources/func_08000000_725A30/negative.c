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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

extern s32 func_80014480_15080(s32, M2C_UNK);
extern void func_80023D48_24948(M2C_UNK);
extern s32 func_80023D9C_2499C(M2C_UNK);
extern void func_80034B44_35744(M2C_UNK);
extern void func_80034E84_35A84(void *, M2C_UNK *);
extern void func_80034E8C_35A8C(M2C_UNK *);
extern void func_80034EB4_35AB4(void *, M2C_UNK *);
extern s32 g_system_ptr;
extern M2C_UNK func_0800016C_725B9C;
extern M2C_UNK func_08002944_728374;
extern M2C_UNK func_8021DCA0_5D9230;
extern M2C_UNK func_8021DFCC_5D955C;

void func_08000000_725A30(void *arg0, void *arg1) {
    s32 temp_v0;

    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0x23) == 0) {
        ((void (*)())func_80034B44_35744)();
        return;
    }
    ((void (*)(M2C_UNK))func_80023D48_24948)(3);
    ((void (*)(M2C_UNK))func_80023D48_24948)(4);
    ((void (*)(M2C_UNK))func_80023D48_24948)(0x5E);
    temp_v0 = ((s32 (*)(s32, M2C_UNK))func_80014480_15080)(g_system_ptr + 0xC7FA4, 0x1C);
    M2C_FIELD(arg0, s32 *, 0xD0) = temp_v0;
    if (temp_v0 == 0) {
        ((void (*)())func_80034B44_35744)();
        return;
    }
    ((void (*)(void *, M2C_UNK *))func_80034E84_35A84)(arg0, &func_8021DFCC_5D955C);
    ((void (*)(void *, M2C_UNK *))func_80034EB4_35AB4)(arg0, &func_8021DCA0_5D9230);
    M2C_FIELD(arg1, f32 *, 8) = -53.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 10.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = -45.0f;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x40);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x800000);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0x7;
    M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_0800016C_725B9C; ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08002944_728374);
}
