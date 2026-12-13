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

extern void func_8000F228_FE28(M2C_UNK, M2C_UNK *, M2C_UNK, f32);
#define call_func_8000F228_FE28 ((void (*)(M2C_UNK, M2C_UNK *, M2C_UNK, f32))func_8000F228_FE28)
extern s32 func_80013D54_14954(M2C_UNK);
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern void func_80034E8C_35A8C(M2C_UNK *);
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern void * func_80222B58_5DE0E8(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32);
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))func_80222B58_5DE0E8)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_080038B0_6E7220;
extern void func_08003B14_6E7484();

void func_08003754_6E70C4(void *arg0, M2C_UNK arg1) {
    s32 var_s1;
    void *temp_v0;

    var_s1 = 0;
    call_func_8000F228_FE28(0x20A, &D_802119E0_5CD9B0, arg1, 400.0f);
    call_func_8000F228_FE28(0x20E, &D_802119E0_5CD9B0, arg1, 400.0f);
    do {
        temp_v0 = call_func_80222B58_5DE0E8(arg0, (M2C_UNK *)func_08003B14_6E7484, 0xA, 0.0f, 12.0f, 0.0f, (var_s1 * 0xCC) & 0x3FF);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x25;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_80013D54_14954(0x25);
        }
        var_s1 += 1;
    } while (var_s1 != 5);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0xB4;
    call_func_80034E8C_35A8C(&func_080038B0_6E7220);
}
