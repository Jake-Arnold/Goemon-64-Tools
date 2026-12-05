#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_800352EC_35EEC(M2C_UNK *);             /* extern */
s32 func_801CD504_63C354(void *);                   /* extern */
M2C_UNK func_801CD634_63C484(void *);          /* extern */
M2C_UNK func_801CD780_63C5D0(f32,void *);          /* extern */
M2C_UNK func_801D2B90_6419E0(void *);               /* extern */
extern void (*D_801E8AC0_657910[])(void *,void *);
extern f64 D_801EF090_65DEE0;
extern f64 D_801EF098_65DEE8;
extern M2C_UNK func_801D3C04_642A54;

void func_801D3924_642774(void *arg0, void *arg1) {
    f32 temp_f12;
    f32 var_f0;

    if (M2C_FIELD(arg0, s8 *, 0x74) < 0) {
        M2C_FIELD(arg0, u8 *, 0x9C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        func_800352EC_35EEC(&func_801D3C04_642A54);
        return;
    }
    D_801E8AC0_657910[M2C_FIELD(arg0, u8 *, 0x9C)](arg0, arg1);
    if (func_801CD504_63C354(arg0) != 0) {
        func_801D2B90_6419E0(arg0);
        return;
    }
    temp_f12=(f32)-((f64)M2C_FIELD(arg0,s32 *,0xA0)/D_801EF090_65DEE0); temp_f12*=D_801EF098_65DEE8;
    var_f0 = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x28) + (1.0 + (f64) temp_f12));
    if (var_f0 >= 11.0f) {
        do {
            var_f0 -= 11.0f;
        } while (var_f0 >= 11.0f);
    }
    M2C_FIELD(arg1, f32 *, 0x28) = var_f0;
    func_801CD634_63C484(arg0);
    func_801CD780_63C5D0(M2C_FIELD(arg0, f32 *, 0x64),arg0);
}
