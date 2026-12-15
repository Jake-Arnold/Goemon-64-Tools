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
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

s32 func_8000F3D8_FFD8(s32, u8 *, u8 *, f32);
void func_8003521C_35E1C(void (*)(void));
s32 func_801D3018_5FE3F8(u8 *, f32);
s32 func_801D3118_5FE4F8(u8 *, f32, f32);
void func_801D614C_60152C(u8 *);
void func_80200088_62B468(void);
extern u8 *D_8020EED0_63A2B0;
extern void func_801FC638_627A18(void);
extern void func_801FC9E4_627DC4(void);

void func_801FC8A4_627C84(u8 *arg0, u8 *arg1) {
    func_801D3018_5FE3F8(arg1, 30.0f);
    if (func_801D3118_5FE4F8(arg1, 30.0f, 1.0f) != 0) {
        func_8000F3D8_FFD8(0x249, D_8020EED0_63A2B0 + 0xA0, arg1, 1500.0f);
    }
    if ((--FIELD(arg0, s32 *, 0x80) < 0) && (func_801D614C_60152C(arg0), --FIELD(arg0, s32 *, 0x7C) < 0)) {
        if (--FIELD(arg0, s32 *, 0x90) != 0) {
            FIELD(arg0, s32 *, 0xD8) = 1;
            FIELD(arg0, f32 *, 0x70) = (f32) (-FIELD(arg0, f32 *, 0x70) * 3.0f);
            FIELD(arg0, f32 *, 0x74) = 0.0f;
            FIELD(arg0, f32 *, 0x78) = (f32) (-FIELD(arg0, f32 *, 0x78) * 3.0f);
            func_80200088_62B468();
            func_8003521C_35E1C(&func_801FC638_627A18);
            return;
        }
        if (FIELD(arg1, f32 *, 8) > 0.0f) {
            FIELD(arg0, f32 *, 0x70) = -4.0f;
        } else {
            FIELD(arg0, f32 *, 0x70) = 4.0f;
        }
        FIELD(arg0, f32 *, 0x74) = 0.0f;
        FIELD(arg0, f32 *, 0x78) = 0.0f;
        func_8003521C_35E1C(&func_801FC9E4_627DC4);
    }
}
