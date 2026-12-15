typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
f32 func_80003D40_4940(s32);
void func_8000EF38_FB38(u8 *, u8);
s32 func_80034B44_35744();
extern f64 D_80080650_81250;
extern f64 D_80080658_81258;

void func_8000ED90_F990(u8 *arg0, u8 *arg1) {
    f32 temp_f0;

    FIELD(arg1, f32 *, 0x28) += FIELD(arg0, f32 *, 0x94);
    temp_f0 = FIELD(arg1, f32 *, 0x28);
    if (temp_f0 > 19.0f) {
        func_80034B44_35744(arg0);
        return;
    }
    temp_f0 = func_80003D40_4940((u16)(temp_f0 * D_80080650_81250));
    func_8000EF38_FB38(arg0, (u8) (f32) ((f64) temp_f0 * D_80080658_81258));
}
