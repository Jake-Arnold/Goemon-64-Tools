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

extern f64 D_8022FEF8_6995E8;
typedef struct {u32 hi,lo;} Gfx;
extern Gfx *D_80230104_6997F4;

void func_8022AC38_694328(u8 *arg0, u8 *arg1) {
    f32 var_f0;
    Gfx *temp_v0_2;
    Gfx *temp_v1;
    u8 *temp_v0;

    temp_v0 = arg0 + 0x5C;
    if (D_8022FEF8_6995E8 < (f64) M2C_FIELD(arg0, f32 *, 0x68)) {
        if (M2C_FIELD(temp_v0, f32 *, 8) < M2C_FIELD(temp_v0, f32 *, 4)) {
            var_f0 = -(M2C_FIELD(temp_v0, f32 *, 8) - M2C_FIELD(temp_v0, f32 *, 4));
        } else {
            var_f0 = M2C_FIELD(temp_v0, f32 *, 8) - M2C_FIELD(temp_v0, f32 *, 4);
        }
        if (var_f0 < M2C_FIELD(temp_v0, f32 *, 0xC)) {
            M2C_FIELD(temp_v0, f32 *, 4) = M2C_FIELD(temp_v0, f32 *, 8);
            M2C_FIELD(temp_v0, f32 *, 0xC) = 0.0f;
        } else if (M2C_FIELD(temp_v0, f32 *, 8) < M2C_FIELD(temp_v0, f32 *, 4)) {
            M2C_FIELD(temp_v0, f32 *, 4) = (f32) (M2C_FIELD(temp_v0, f32 *, 4) - M2C_FIELD(temp_v0, f32 *, 0xC));
        } else {
            M2C_FIELD(temp_v0, f32 *, 4) = (f32) (M2C_FIELD(temp_v0, f32 *, 0xC) + M2C_FIELD(temp_v0, f32 *, 4));
        }
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((u32)D_80230104_6997F4 | 0x20000000);
    temp_v1 = D_80230104_6997F4++;
    temp_v1->hi = 0xFA000000;
    temp_v1->lo = (s32) ((u32) M2C_FIELD(arg0, f32 *, 0x60) & 0xFF);
    temp_v0_2 = D_80230104_6997F4++;
    temp_v0_2->lo = 0;
    temp_v0_2->hi = 0xB8000000;
}
