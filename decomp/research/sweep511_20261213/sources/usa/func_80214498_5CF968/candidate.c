typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern f64 D_80239F78_5F5448;
extern M2C_UNK func_802145F0_5CFAC0;

void func_80214498_5CF968(void *arg0, M2C_UNK arg1) {
    f32 temp_f0;
    s32 var_v0;
    int temp_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x68);
    if (var_v0 & 0x200) {
        call_func_8003521C_35E1C(&func_802145F0_5CFAC0);
        var_v0 = M2C_FIELD(arg0, s32 *, 0x68);
    }
    if (var_v0 & 0x2000) {
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) -M2C_FIELD(arg0, f32 *, 0x78);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) -M2C_FIELD(arg0, f32 *, 0x80);
    }
    if ((M2C_FIELD(arg0, f32 *, 0x7C) <= 0.0f) && (M2C_FIELD(arg0, s32 *, 0x68) & 0x1000)) {
        temp_f0 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0xD0) * D_80239F78_5F5448);
        M2C_FIELD(arg0, f32 *, 0x7C) = temp_f0;
        if ((f64) temp_f0 < 0.5) {
            M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        }
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A)-- < 0x78;
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg0, f32 *, 0x7C);
    if (temp_v0) {
        if (((s32) M2C_FIELD(arg0, u16 *, 0x8A) % 2) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~0x20);
        } else {
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x20);
        }
        if (M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        }
    }
}
