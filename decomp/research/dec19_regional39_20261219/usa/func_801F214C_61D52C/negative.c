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

f32 _nsqrtf(f32);
s16 func_8000E9F4_F5F4(f32, f32, u8 *);
s32 func_8003521C_35E1C(void (*)(void));
s32 func_801D3018_5FE3F8(u8 *, f32);
s32 func_801D31CC_5FE5AC(u8 *, s32 *);
s32 func_801D619C_60157C(u8 *);
s32 func_801F703C_62241C();
s32 func_801F76D0_622AB0(u8 *);
extern u8 D_80085D8[];
extern s32 D_8020B290_636670;
extern void func_801F223C_61D61C(void);

void func_801F214C_61D52C(u8 *arg0, u8 *arg1) {
    f32 temp_f0;
    f32 temp_f2;

    func_801D3018_5FE3F8(arg1, 40.0f);
    func_801F76D0_622AB0(arg0);
    func_801D619C_60157C(arg0);
    temp_f0 = FIELD(arg1, f32 *, 8);
    temp_f2 = FIELD(arg1, f32 *, 0x10);
    if (_nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) < 180.0f) {
        FIELD(arg1, u16 *, 0x16) = func_8000E9F4_F5F4(0.0f, 0.0f, arg1);
        FIELD(arg1, u16 *, 0x14) = FIELD(arg1, u16 *, 0x18) = 0;
        func_801D31CC_5FE5AC(arg0, &D_8020B290_636670);
        FIELD(arg0, s32 *, 0x90) = 0;
        FIELD(arg0, s32 *, 0x7C) = 0x1E;
        FIELD(arg0, s8 *, 0x30) = 1;
        FIELD(arg0, s32 **, 0x48) = (s32 *)(D_80085D8);
        FIELD(arg0, s8 *, 0x4C) = 0x52;
        FIELD(arg0, f32 *, 0x74) = 8.0f;
        func_801F703C_62241C();
        func_8003521C_35E1C(&func_801F223C_61D61C);
    }
}
