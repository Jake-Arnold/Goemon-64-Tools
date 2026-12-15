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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
void func_80039B0C_3A70C(s32);
extern u8 D_8017EE0D_17FA0D;
extern u8 D_801780B2_178CB2;
extern u16 D_801780B6_178CB6;
extern u8 D_801780B8_178CB8;
extern u8 D_801780B9_178CB9;
extern u8 D_801780BA_178CBA;
extern u16 D_801780FC_178CFC;
extern u8 D_801780FE_178CFE;
extern s32 D_80178300_178F00[];

void func_80039A54_3A654(void) {
    s32 *var_s1;
    s32 var_s0;
    u32 temp_t9;

    D_8017EE0D_17FA0D = 0;
    D_801780FC_178CFC = 0;
    D_801780FE_178CFE = 0;
    D_801780B2_178CB2 = D_801780B8_178CB8 = D_801780B6_178CB6 = 0;
    D_801780B9_178CB9 = D_801780BA_178CBA = 0;
    var_s1 = D_80178300_178F00;
    var_s0 = 0;
    do {
        temp_t9 = *var_s1 & 0x7FFF;
        if ((temp_t9 >= 0x10U) && (temp_t9 < 0x100U)) {
            func_80039B0C_3A70C(var_s0);
        }
        var_s0 += 1;
        var_s1 += 0x2C;
    } while (var_s0 != 0x10);
}
