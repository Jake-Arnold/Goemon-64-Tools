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

M2C_UNK func_80034F5C_35B5C(M2C_UNK *);             /* extern */
f32 func_801D13C4_63F8B4(f32, f32);             /* extern */
s32 func_801D2C34_641124(void *);                   /* extern */
M2C_UNK func_801D2D64_641254(void *);               /* extern */
M2C_UNK func_801D2EB0_6413A0(f32, void *);          /* extern */
M2C_UNK func_801D82C0_6467B0(void *);               /* extern */
extern void (*D_801EE1D0_65C6C0[])(void*,void*);
extern void (*D_801EE1E4_65C6D4[])(void*,void*);
extern f64 D_801F4758_662C48;
extern M2C_UNK func_801D8D88_647278;

void func_801D8480_646970(void *arg0, void **arg1) {
    f32 var_f0;
    s32 temp_v0;
    void *temp_v1;

    if (M2C_FIELD(arg0, s8 *, 0x75) < 0) {
        M2C_FIELD(arg0, u8 *, 0x9C) = 0U;
        M2C_FIELD(arg0, u8 *, 0x9D) = 0U;
        func_80034F5C_35B5C(&func_801D8D88_647278);
        return;
    }
    D_801EE1D0_65C6C0[M2C_FIELD(arg0, u8 *, 0x9C)](arg0, arg1);
    if (func_801D2C34_641124(arg0) != 0) {
        func_801D82C0_6467B0(arg0);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = func_801D13C4_63F8B4(M2C_FIELD(arg0, f32 *, 0x64), 0.0f);
    D_801EE1E4_65C6D4[M2C_FIELD(arg0, u8 *, 0x9D)](arg0, arg1);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_v0 != 0) {
        temp_v1 = *arg1;
        var_f0 = M2C_FIELD(temp_v1, f32 *, 0x28) + (f32) -((f64) (f32) temp_v0 * D_801F4758_662C48);
        if (var_f0 < 0.0f) {
            var_f0 = 34.0f + var_f0;
        } else if (var_f0 >= 34.0f) {
            do {
                var_f0 -= 34.0f;
            } while (var_f0 >= 34.0f);
        }
        M2C_FIELD(temp_v1, f32 *, 0x28) = var_f0;
    }
    func_801D2D64_641254(arg0);
    func_801D2EB0_6413A0(M2C_FIELD(arg0, f32 *, 0x64), arg0);
}
