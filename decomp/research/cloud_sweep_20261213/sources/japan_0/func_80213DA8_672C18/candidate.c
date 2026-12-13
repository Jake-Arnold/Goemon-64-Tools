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

M2C_UNK func_80034E8C_35A8C(M2C_UNK *, s32);        /* extern */
M2C_UNK func_80213118_671F88(s32, f32, f32);        /* extern */
M2C_UNK func_80213288_6720F8(s32, s32);        /* extern */
extern u8 *g_system_ptr;
extern s32 D_8021B960_67A7D0;
extern M2C_UNK func_80213CC0_672B30;

void func_80213DA8_672C18(u8 *arg0, M2C_UNK arg1) {
    u16 temp_a2;
    u8 *var_v0 = arg0 + 0x5C;

    if (M2C_FIELD(g_system_ptr, u8 *, 0x3ADE1) == 1) {
        D_8021B960_67A7D0 = M2C_FIELD(var_v0, s32 *, 0x20);
        M2C_FIELD(var_v0, s32 *, 0x18) = 0;
        func_80034E8C_35A8C(&func_80213CC0_672B30, arg0);
        return;
    }
    temp_a2 = M2C_FIELD(g_system_ptr, u16 *, 0x3B07A);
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
    func_80213288_6720F8(M2C_FIELD(var_v0, s32 *, 0), M2C_FIELD(var_v0, s32 *, 0x20));
    func_80213118_671F88(M2C_FIELD(var_v0, s32 *, 0), (f32) ((f64) M2C_FIELD(g_system_ptr, s16 *, 0x3B07E) / 30.0), (f32) ((f64) -M2C_FIELD(g_system_ptr, s16 *, 0x3B080) / 30.0));
}
