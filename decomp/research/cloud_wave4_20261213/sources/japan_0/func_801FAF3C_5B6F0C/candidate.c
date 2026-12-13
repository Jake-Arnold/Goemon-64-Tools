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

M2C_UNK func_801E013C_59C10C(void *, M2C_UNK, f32, u8);
M2C_UNK func_801E019C_59C16C(void *, M2C_UNK);
M2C_UNK func_801E7148_5A3118();
M2C_UNK func_801E74AC_5A347C(void *);
M2C_UNK func_801E8538_5A4508(void *);
extern f32 D_802110C0_5CD090;
extern u8 g_system[];

void func_801FAF3C_5B6F0C(void *arg0) {
    void *temp_v0;

    func_801E7148_5A3118();
    temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
    if (!M2C_FIELD(temp_v0, u16 *, 0x30)++) return;
    {
        if (!(*(u16 *)(g_system + 0x3B0F2 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 8) || (M2C_FIELD(arg0, f32 *, 0xA4) < 0.0f)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x86) = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x48) = (f32) D_802110C0_5CD090;
            func_801E8538_5A4508(arg0);
            func_801E013C_59C10C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
            return;
        }
        if (M2C_FIELD(arg0, u16 *, 0x98) != 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x86) = 0;
            func_801E74AC_5A347C(arg0);
            func_801E019C_59C16C(arg0, 0x1C);
        }
    }
}
