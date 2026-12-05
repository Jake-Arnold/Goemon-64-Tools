#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_800352EC_35EEC(M2C_UNK *);             /* extern */
s32 func_801CD504_63C354(u8 *);                   /* extern */
M2C_UNK func_801CD634_63C484(u8 *);               /* extern */
M2C_UNK func_801CD780_63C5D0(f32, u8 *);          /* extern */
M2C_UNK func_801D2B90_6419E0(u8 *);               /* extern */
extern void (*D_801E8B90_6579E0[])();
extern f64 D_801EF1B0_65E000;
extern M2C_UNK func_801D77BC_64660C;

void func_801D7300_646150(u8 *arg0, u8 *arg1) {
    f32 var_f0;
    s32 temp_v0;

    if (M2C_FIELD(arg0, s8 *, 0x74) < 0) {
        M2C_FIELD(arg0, u8 *, 0x9C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        func_800352EC_35EEC(&func_801D77BC_64660C);
        return;
    }
    D_801E8B90_6579E0[M2C_FIELD(arg0, u8 *, 0x9C)](arg0, arg1);
    if (func_801CD504_63C354(arg0) != 0) {
        func_801D2B90_6419E0(arg0);
        return;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_v0 != 0) {
        var_f0 = M2C_FIELD(arg1, f32 *, 0x28) + (f32) -((f64) (f32) temp_v0 * D_801EF1B0_65E000);
        if (var_f0 < 0.0f) {
            var_f0=10.0f+var_f0;
        } else if (var_f0 >= 10.0f) {
            do {
                var_f0 -= 10.0f;
            } while (var_f0 >= 10.0f);
        }
        M2C_FIELD(arg1, f32 *, 0x28) = var_f0;
    }
    func_801CD634_63C484(arg0);
    func_801CD780_63C5D0(M2C_FIELD(arg0, f32 *, 0x64), arg0);
}
