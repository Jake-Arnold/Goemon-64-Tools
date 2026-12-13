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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021CDBC_5D834C[];
#define call_func_8021CDBC_5D834C ((void *(*)(void *, M2C_UNK))(u32)func_8021CDBC_5D834C)
extern u8 func_8021E024_5D95B4[];
#define call_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))(u32)func_8021E024_5D95B4)
extern u8 func_8021EB78_5DA108[];
#define call_func_8021EB78_5DA108 ((void (*)(void *, f32))func_8021EB78_5DA108)
extern u8 func_8021EBB0_5DA140[];
#define call_func_8021EBB0_5DA140 ((void (*)(void *, f32))func_8021EBB0_5DA140)
extern f64 D_08007AA8_6FF638;
extern M2C_UNK func_080009D8_6F8568;

void func_080007F4_6F8384(void *arg0, void *arg1) {
    f32 temp_f0;
    s32 temp_f18;
    s32 var_s2;
    void *temp_v0;
    void *temp_v1;

    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + 0x40) & 0x3FF);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xD4);
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) ((f64) temp_f0 + D_08007AA8_6FF638);
        call_func_8021EBB0_5DA140(arg0, M2C_FIELD(arg0, f32 *, 0xD4));
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xD1) = 0x96;
    for (var_s2 = 0;var_s2 < 6; ++var_s2) {
        temp_v0 = call_func_8021CDBC_5D834C(arg0, 0);
        if (temp_v0 != NULL) {
            call_func_8021EB78_5DA108(temp_v0, 2.0f);
            M2C_FIELD(temp_v0, f32 *, 0x78) = (f32) (((f64) (f32) call_func_8021E024_5D95B4(0xA) / 10.0) - 0.5);
            M2C_FIELD(temp_v0, f32 *, 0x7C) = (f32) (((f64) (f32) call_func_8021E024_5D95B4(0xA) / 10.0) - 0.5);
            temp_f18 = call_func_8021E024_5D95B4(0xA);
            temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
            M2C_FIELD(temp_v0, s32 *, 0x64) = 2;
            M2C_FIELD(temp_v0, f32 *, 0x80) = (f32) (((f64) (f32) temp_f18 / 10.0) - 0.5);
            M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v1, f32 *, 0xC) - 20.0f);
        }
    }
    M2C_FIELD(arg0, s8 *, 0xD8) = 1;
    call_func_80034E8C_35A8C(&func_080009D8_6F8568);
}
