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
M2C_UNK func_8003AC20_3B820();                   /* extern */
extern u8 D_801780B2_178CB2;
extern u8 D_801780B5_178CB5;
extern s8 D_801780B9_178CB9;
extern u16 D_801780C0_178CC0;
extern u16 D_801780C8_178CC8;
extern s32 *D_80178E00_179A00;
extern s8 D_801CCE66_1CDA66;

void func_8003A998_3B598(void) {
    u16 *var_v0;

    u32 temp_t9;

    if (D_801CCE66_1CDA66 != 0) {
        func_8003AC20_3B820();
        return;
    }
    if (D_801780B5_178CB5 != 0) {
        func_8003AC20_3B820();
        return;
    }
    temp_t9 = *D_80178E00_179A00 & 0x7FFE;
    if ((temp_t9 < 0x100U) && ((D_801780B2_178CB2 != 0) || (D_801780B9_178CB9 != 0))) {
        func_8003AC20_3B820();
        return;
    }
    var_v0 = &D_801780C0_178CC0;
    do {
        if (temp_t9 == *var_v0) {
            func_8003AC20_3B820();
            return;
        }
    } while (++var_v0 != &D_801780C8_178CC8);
}
