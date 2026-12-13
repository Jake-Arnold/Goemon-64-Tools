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
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

M2C_UNK func_80022FC0_23BC0();                      /* extern */
M2C_UNK func_800230E4_23CE4();                      /* extern */
M2C_UNK func_80023154_23D54();                      /* extern */
M2C_UNK func_800231AC_23DAC(M2C_UNK *, s32);        /* extern */
s32 func_80023508_24108();                          /* extern */
M2C_UNK func_80034A48_35648(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
extern u8 D_3AE14[];
extern M2C_UNK D_801E7C20_67A170;
extern M2C_UNK func_801D2088_6645D8;
extern M2C_UNK func_801D33D0_665920;
extern M2C_UNK func_801D352C_665A7C;
extern M2C_UNK func_801D49F0_666F40;
extern s32 g_system_ptr;

void func_801D4AEC_66703C(u8 *arg0, M2C_UNK arg1) {
    M2C_UNK *var_s1;
    s32 var_s0;
    u16 temp_v0;

    func_80034A48_35648(&func_801D2088_6645D8, 0);
    M2C_FIELD(arg0, s32 *, 0xAC) = 9;
    func_80034E8C_35A8C(&func_801D49F0_666F40);
    if (func_80023508_24108() != 0) {
        temp_v0 = *(u16 *)(D_3AE14 + g_system_ptr);
        switch(temp_v0) {
        case 0x200:
            func_80034E8C_35A8C(&func_801D352C_665A7C);
            break;
        case 0:
            func_80022FC0_23BC0();
            func_800230E4_23CE4();
            func_80023154_23D54();
            var_s1 = &D_801E7C20_67A170;
            var_s0 = 0;
            do {
                func_800231AC_23DAC(var_s1, var_s0);
                var_s0 += 1;
                var_s1 += 0x504 / sizeof(*var_s1);
            } while (var_s0 != 3);
            break;
        default:
            func_80034E8C_35A8C(&func_801D33D0_665920);
            break;
        }
    }
    M2C_FIELD(arg0, M2C_UNK (**)(u8 *, s32), 0xC)(arg0, M2C_FIELD(arg0, s32 *, 0x18));
}
