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
f32 func_80003E10_4A10(s32);
void func_8000F178_FD78(u8 *, u8);
s32 func_80034ED4_35AD4();
extern f64 D_8007AC80_7B880;
extern f64 D_8007AC88_7B888;

void func_8000EFD0_FBD0(u8 *arg0, u8 *arg1) {
    f32 temp_f0;

    FIELD(arg1, f32 *, 0x28) += FIELD(arg0, f32 *, 0x90);
    temp_f0 = FIELD(arg1, f32 *, 0x28);
    if (temp_f0 > 19.0f) {
        func_80034ED4_35AD4(arg0);
        return;
    }
    temp_f0 = func_80003E10_4A10((u16)(temp_f0 * D_8007AC80_7B880));
    func_8000F178_FD78(arg0, (u8) (f32) ((f64) temp_f0 * D_8007AC88_7B888));
}
