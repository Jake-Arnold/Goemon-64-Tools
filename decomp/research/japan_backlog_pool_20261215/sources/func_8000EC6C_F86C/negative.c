typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
void func_8000ED90_F990(u8 *,u8 *);
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
u8 *func_8000D9B0_E5B0(u8 *, u8 *, s32 *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
s32 func_8000EF38_FB38();
u8 *func_80035558_36158(s32, void (*)(u8 *, u8 *), u8 *, s32 *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern s32 D_8000048;
extern s32 D_8000170;
extern s32 D_80069230_69E30;

void func_8000EC6C_F86C(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, u8 arg6, u8 arg7) {
    u8 *temp_v0;
    u8 *pos;
    u8 *temp_v0_2;

    temp_v0 = func_80035558_36158(arg0, func_8000ED90_F990, (u8 *)((u32)&D_8000048 + 0x10000000), &D_80069230_69E30, arg1, arg2, arg3, 0, 0, 0, arg5, arg5, arg5, 0x4AA, 0);
    if (temp_v0 != NULL) {
        pos = FIELD(temp_v0, u8 * volatile *, 0x18);
        FIELD(temp_v0, f32 *, 0x90) = arg4;
        FIELD(pos, u8 *, 5) = arg6;
        temp_v0_2 = func_8000D9B0_E5B0(temp_v0, (u8 *)((u32)&D_8000170 + 0x40000000), &D_80069230_69E30, arg1, arg2, arg3, 0x8000, 0x8000, 0x8000, arg5, arg5, arg5, 0x4AE, 0);
        if (temp_v0_2 != NULL) {
            FIELD(temp_v0_2, u8 *, 5) = arg7;
        }
        func_8000EF38_FB38(temp_v0, 0x20);
    }
}
