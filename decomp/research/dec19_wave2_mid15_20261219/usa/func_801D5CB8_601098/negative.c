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
#pragma intrinsic(sqrtf)

f32 func_80004058_4C58(u16);
s32 func_8001D14C_1DD4C(s32, f32 *, s32, s32, f32);
void func_8001D394_1DF94(f32 *);
void func_8001DB04_1E704(s32, f32 *, u8, s32, s32);

void func_801D5CB8_601098(u8 *arg0, f32 arg1, f32 arg2, u16 arg3, s32 arg4, s32 arg5, f32 arg6) {
    s32 sp3C;
    f32 sp38;
    f32 vec[3];
    f32 temp_f0;

    sp3C = FIELD(arg0, s32 *, 0x18);
    sp38 = sqrtf((arg1 * arg1) + (arg2 * arg2));
    temp_f0 = func_80004058_4C58(arg3 & 0x3FE);
    if (temp_f0 == 0.0f) {
        vec[0] = 0.0f;
        vec[2] = 0.0f;
        vec[1] = 1.0f;
    } else {
        vec[0] = arg1;
        vec[2] = arg2;
        vec[1] = sp38 / temp_f0;
    }
    func_8001D394_1DF94(vec);
    func_8001DB04_1E704(sp3C + 0x14, vec, 0, func_8001D14C_1DD4C(sp3C, vec, arg4, arg5, arg6) & 0xFFFF, 0);
}
