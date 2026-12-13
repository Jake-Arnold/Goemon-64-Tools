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

M2C_UNK func_801E019C_59C16C(void *, M2C_UNK);
void func_801E2AD0_59EAA0(void *, u8);
M2C_UNK func_801ED058_5A9028();
s32 func_801FBF94_5B7F64(void *, M2C_UNK);
M2C_UNK func_801FC024_5B7FF4(void *, M2C_UNK);
extern u8 g_system[];

void func_801FBA18_5B79E8(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    void *temp_v0_2;

    func_801ED058_5A9028();
    func_801E2AD0_59EAA0(arg0, 0x10);
    temp_v0 = (M2C_FIELD(arg0, u8 *, 0x90) * 0x18) + 0x38000 + g_system;
    if (M2C_FIELD(temp_v0, u16 *, 0x30F4) & 0x8000) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0xAC) = 3.0f;
    } else if (M2C_FIELD(temp_v0, u16 *, 0x30F2) & 0x8000) {
        temp_v0_2 = M2C_FIELD(arg0, void **, 0x5C);
        if (M2C_FIELD(temp_v0_2, f32 *, 0xAC) < 1.5f) {
            M2C_FIELD(temp_v0_2, f32 *, 0xAC) = 1.5f;
        }
    }
    func_801FC024_5B7FF4(arg0, 0x41200000);
    if (*(u16 *)(g_system + 0x3B0F2 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) {
        func_801E019C_59C16C(arg0, 0xB2);
    }
    if (func_801FBF94_5B7F64(arg0, 0x3DCCCCCD) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0xAC) = 0.0f;
        func_801E019C_59C16C(arg0, 0xB1);
    }
}
