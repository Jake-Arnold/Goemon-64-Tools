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

f32 func_8001B13C_1BD3C(void *);
M2C_UNK func_801E019C_59C16C(void *, M2C_UNK);
M2C_UNK func_801E72E8_5A32B8(void *);
s32 func_801E7988_5A3958();
M2C_UNK func_801E8E18_5A4DE8(void *, M2C_UNK);
M2C_UNK func_801E98A0_5A5870(void *, M2C_UNK);
s32 func_801EA55C_5A652C(void *);
s32 func_801ECB1C_5A8AEC(void *);
M2C_UNK func_801EDA24_5A99F4(void *, M2C_UNK);
extern u8 g_system[];

void func_801E318C_59F15C(void *arg0, void *arg1) {

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x2D) += func_801E7988_5A3958();
    if ((*(u16 *)(g_system + 0x3B0F4 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x68) == 3)) {
        func_801E98A0_5A5870(arg0, 0);
    } else if (func_801ECB1C_5A8AEC(arg0) == 0) {
        if (func_801EA55C_5A652C(arg0) != 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 0;
            func_801E72E8_5A32B8(arg0);
            func_801E019C_59C16C(arg0, 0x17);
        } else {
            if ((((f32 (*)(void *))func_8001B13C_1BD3C)(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
                if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x2D) >= ((s32) (((f32 (*)(void *))func_8001B13C_1BD3C)(arg1) / M2C_FIELD(arg0, f32 *, 0xD0)) / 2)) {
                    func_801E019C_59C16C(arg0, 0x12);
                } else {
                    M2C_FIELD(arg0, f32 *, 0xE8) = 0.0f;
                    func_801E019C_59C16C(arg0, 0x11);
                }
            }
        }
    }
    func_801E8E18_5A4DE8(arg0, 0xBF19999A);
    func_801EDA24_5A99F4(arg0, 0x25);
}
