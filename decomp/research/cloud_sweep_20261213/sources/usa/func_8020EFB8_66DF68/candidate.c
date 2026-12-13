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
#define NULL ((void *)0)
M2C_UNK func_8003521C_35E1C(M2C_UNK *, s32);        /* extern */
M2C_UNK func_8020E328_66D2D8(s32, f32, f32);        /* extern */
M2C_UNK func_8020E498_66D448(s32, s32);        /* extern */
extern u8 *D_8015C5C8_15D1C8;
extern s32 D_80216BE0_675B90;
extern M2C_UNK func_8020EED0_66DE80;

void func_8020EFB8_66DF68(u8 *arg0, M2C_UNK arg1) {
    u16 temp_a2;
    u8 *var_v0 = arg0 + 0x5C;

    if (M2C_FIELD(D_8015C5C8_15D1C8, u8 *, 0x3ADE1) == 1) {
        D_80216BE0_675B90 = M2C_FIELD(var_v0, s32 *, 0x20);
        M2C_FIELD(var_v0, s32 *, 0x18) = 0;
        func_8003521C_35E1C(&func_8020EED0_66DE80, arg0);
        return;
    }
    temp_a2 = M2C_FIELD(D_8015C5C8_15D1C8, u16 *, 0x3B07A);
    if ((temp_a2 & 8) && !(M2C_FIELD(var_v0, s32 *, 0x24) & 8)) {
        M2C_FIELD(var_v0, s32 *, 0x20) = (s32) (M2C_FIELD(var_v0, s32 *, 0x20) - 1);
    } else {
        if ((temp_a2 & 4) && !(M2C_FIELD(var_v0, s32 *, 0x24) & 4)) {
            M2C_FIELD(var_v0, s32 *, 0x20) = (s32) (M2C_FIELD(var_v0, s32 *, 0x20) + 1);
        }
    }
    if (M2C_FIELD(var_v0, s32 *, 0x20)<0) M2C_FIELD(var_v0, s32 *, 0x20)=0;
    if (M2C_FIELD(var_v0, s32 *, 0x20)>3) M2C_FIELD(var_v0, s32 *, 0x20)=3;
    M2C_FIELD(var_v0, s32 *, 0x24) = (s32) temp_a2;
    func_8020E498_66D448(M2C_FIELD(var_v0, s32 *, 0), M2C_FIELD(var_v0, s32 *, 0x20));
    func_8020E328_66D2D8(M2C_FIELD(var_v0, s32 *, 0), (f32) ((f64) M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3B07E) / 30.0), (f32) ((f64) -M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3B080) / 30.0));
}
