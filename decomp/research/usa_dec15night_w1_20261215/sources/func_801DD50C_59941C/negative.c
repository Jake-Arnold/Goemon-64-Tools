typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))
extern f32 sqrtf(f32);

void func_801DD5C0_5994D0(u8 *,u8);
extern u8 D_8015C5D8_15D1D8[];
extern u8 D_8015C608_15D208[];

s32 func_801DD50C_59941C(u8 *arg0) {
    s32 temp_v1;
    s32 var_a1;
    s32 var_t0;
    s32 var_v0;
    u8 temp_a3;

    temp_a3 = FIELD(arg0, u8 *, 0x64);
    var_t0 = -1;
    for(var_a1=1; var_a1 != 4; var_a1++) {
        temp_v1 = temp_a3 + var_a1;
        if (temp_v1 >= 4) {
            var_v0 = 0;
        } else {
            var_v0 = temp_v1;
        }
        if (FIELD((D_8015C608_15D208 + (var_v0 * 4)), s32 *, 0x94) != 0) {
            var_t0 = var_v0;
            break;
        }
    }
    if (var_t0 < 0) {
        return 1;
    }
    FIELD(arg0, u8 *, 0x60) = (u8) var_t0;
    FIELD(D_8015C5D8_15D1D8, s32 *, 4) = (s32) (FIELD(arg0, u8 *, 0x60));
    FIELD(D_8015C5D8_15D1D8, s32 *, 0x2C) = 1;
    func_801DD5C0_5994D0(arg0, FIELD(arg0, u8 *, 0x60));
    return 0;
}
