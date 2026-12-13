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
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
M2C_UNK func_8003AFB0_3BBB0();                   /* extern */
extern u8 D_801C09D3_1C15D3;
extern u8 D_801C09D6_1C15D6;
extern s8 D_801C09DB_1C15DB;
extern u16 D_801C09E8_1C15E8;
extern u16 D_801C09F0_1C15F0;
extern s32 *D_801C1728_1C2328;
extern s8 D_801C09CE_1C15CE;

void func_8003AD28_3B928(void) {
    u16 *var_v0;

    u32 temp_t9;

    if (D_801C09CE_1C15CE != 0) {
        func_8003AFB0_3BBB0();
        return;
    }
    if (D_801C09D6_1C15D6 != 0) {
        func_8003AFB0_3BBB0();
        return;
    }
    temp_t9 = *D_801C1728_1C2328 & 0x7FFF;
    if ((temp_t9 < 0x100U) && ((D_801C09D3_1C15D3 != 0) || (D_801C09DB_1C15DB != 0))) {
        func_8003AFB0_3BBB0();
        return;
    }
    var_v0 = &D_801C09E8_1C15E8;
    do {
        if (temp_t9 == *var_v0) {
            func_8003AFB0_3BBB0();
            return;
        }
    } while (++var_v0 != &D_801C09F0_1C15F0);
}
