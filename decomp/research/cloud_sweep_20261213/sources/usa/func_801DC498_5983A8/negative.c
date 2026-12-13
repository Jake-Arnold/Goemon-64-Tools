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
M2C_UNK func_801DACDC_596BEC(void *,M2C_UNK);              /* extern */
M2C_UNK func_801E241C_59E32C(void *);               /* extern */
extern s32 D_8015C604;
extern s32 D_8015C6AC[];

s32 func_801DC498_5983A8(void *arg0) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0x60);
    if ((temp_v0 == 3) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) == 0x14) && (D_8015C604 == 1)) {
        if ((D_8015C6AC[temp_v0] > 0) && ((M2C_FIELD(arg0, u8 *, 0xCC)==0)||(M2C_FIELD(arg0, u8 *, 0xCC)==1))) {
            if (D_8015C6AC[temp_v0] == 1) {
                func_801DACDC_596BEC(arg0,0x9D);
            } else if (D_8015C6AC[temp_v0] == 2) {
                func_801DACDC_596BEC(arg0,0x9F);
            }
            func_801E241C_59E32C(arg0);
            return 1;
        }
    }
    return 0;
}
