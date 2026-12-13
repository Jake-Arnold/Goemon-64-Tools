typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_800352EC_35EEC(M2C_UNK *);             /* extern */
f32 func_801CBC94_63AAE4(f32, f32);             /* extern */
s32 func_801CD504_63C354(void *);                   /* extern */
M2C_UNK func_801CD634_63C484(void *);               /* extern */
M2C_UNK func_801CD780_63C5D0(f32, void *);          /* extern */
M2C_UNK func_801D2B90_6419E0(void *);               /* extern */
extern void (*D_801E8AA0_6578F0[])(void *, void **);
extern void (*D_801E8AB4_657904[])(void *, void **);
extern f64 D_801EF028_65DE78;
extern M2C_UNK func_801D3658_6424A8;

void func_801D2D50_641BA0(void *arg0, void **arg1) {
    f32 var_f0;
    s32 temp_v0;
    void *temp_v1;

    if (M2C_FIELD(arg0, s8 *, 0x74) < 0) {
        M2C_FIELD(arg0, u8 *, 0x9C) = 0U;
        M2C_FIELD(arg0, u8 *, 0x9D) = 0U;
        func_800352EC_35EEC(&func_801D3658_6424A8);
        return;
    }
    D_801E8AA0_6578F0[M2C_FIELD(arg0, u8 *, 0x9C)](arg0, arg1);
    if (func_801CD504_63C354(arg0) != 0) {
        func_801D2B90_6419E0(arg0);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = func_801CBC94_63AAE4(M2C_FIELD(arg0, f32 *, 0x64), 0.0f);
    D_801E8AB4_657904[M2C_FIELD(arg0, u8 *, 0x9D)](arg0, arg1);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_v0 != 0) {
        temp_v1 = *arg1;
        var_f0 = M2C_FIELD(temp_v1, f32 *, 0x28) + (f32) -((f64) (f32) temp_v0 * D_801EF028_65DE78);
        if (var_f0 < 0.0f) {
            var_f0 = 34.0f + var_f0;
        } else if (var_f0 >= 34.0f) {
            do {
                var_f0 -= 34.0f;
            } while (var_f0 >= 34.0f);
        }
        M2C_FIELD(temp_v1, f32 *, 0x28) = var_f0;
    }
    func_801CD634_63C484(arg0);
    func_801CD780_63C5D0(M2C_FIELD(arg0, f32 *, 0x64), arg0);
}
