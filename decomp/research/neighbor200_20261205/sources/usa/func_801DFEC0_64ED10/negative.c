#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_80034ED4_35AD4();                      /* extern */
M2C_UNK *func_80036158_36D58(void *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_801CD834_63C684(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_801CDFE4_63CE34(void *, M2C_UNK *);    /* extern */
extern M2C_UNK D_801EDEF0_65CD40;
extern void (*D_801EDF38_65CD88[])(void *,void *);

void func_801DFEC0_64ED10(void *arg0, M2C_UNK arg1) {
    M2C_UNK *var_s0;

    var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x1c);
    if (var_s0 != NULL) {
        do {
            if (func_801CD834_63C684(var_s0, &D_801EDEF0_65CD40, 0, 0, 8) != 0) {
                func_801CDFE4_63CE34(arg0, var_s0);
                var_s0 = func_80036158_36D58(arg0, var_s0, 1);
            } else {
                var_s0 = *var_s0;
            }
        } while (var_s0 != NULL);
        var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
    }
    D_801EDF38_65CD88[M2C_FIELD(arg0, u8 *, 0x6A)](arg0, var_s0);
    if ((M2C_FIELD(arg0, M2C_UNK **, 0x18) == NULL) && !(M2C_FIELD(arg0, s8 *, 0x78) & 1)) {
        func_80034ED4_35AD4();
    }
}
