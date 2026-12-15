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
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
M2C_UNK func_0800135C_6F5C7C(s32);                  /* extern */
M2C_UNK func_80012F64_13B64(s32, M2C_UNK);          /* extern */
M2C_UNK func_80013164_13D64(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80038808_39408(M2C_UNK);               /* extern */

void func_0800164C_6F5F6C(void *arg0) {
    void *actor;
    u8 *var_v0;
    f32 var_f2;

    actor = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, f32 *, 0xD8) = 0.0f;
    var_v0 = (u8 *)arg0 + 0xD0;
    if (M2C_FIELD(actor, f32 *, 8) > 0.0f) {
        var_f2 = -(M2C_FIELD(var_v0, f32 *, 8) - M2C_FIELD(actor, f32 *, 8));
    } else {
        var_f2 = M2C_FIELD(var_v0, f32 *, 8) - M2C_FIELD(actor, f32 *, 8);
    }
    M2C_FIELD(var_v0, f32 *, 0xC) = (f32) ((f64) var_f2 / 20.0);
    ((M2C_UNK (*)(s32, M2C_UNK))func_80012F64_13B64)(M2C_FIELD(var_v0, s32 *, 0x10), 0x41A00000);
    ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80013164_13D64)(M2C_FIELD(var_v0, s32 *, 0x10), 0x60, 0x60, 0x60);
    if (M2C_FIELD(var_v0, s32 *, 0) != 0) {
        ((M2C_UNK (*)(s32))func_0800135C_6F5C7C)(M2C_FIELD(var_v0, s32 *, 0));
    }
    ((M2C_UNK (*)(M2C_UNK))func_80038808_39408)(0x296);
    ((M2C_UNK (*)(M2C_UNK))func_80038808_39408)(0x12);
}
