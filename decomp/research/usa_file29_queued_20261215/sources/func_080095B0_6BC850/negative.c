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
extern u8 *D_801FC60C_5B851C;
extern u8 *D_801FC628_5B8538;
extern u8 func_08008A38_6BBCD8[];
extern u8 func_80012518_13118[];
#define call_func_80012518_13118 ((s32 (*)(s32, f32, f32, f32))func_80012518_13118)
extern u8 func_80012628_13228[];
#define call_func_80012628_13228 ((s32 (*)(s32, f32, f32, f32))func_80012628_13228)
extern u8 func_80012900_13500[];
#define call_func_80012900_13500 ((s32 (*)())func_80012900_13500)
extern u8 func_80024088_24C88[];
#define call_func_80024088_24C88 ((s32 (*)())func_80024088_24C88)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)())func_8003521C_35E1C)

void func_080095B0_6BC850(u8 *arg0, u8 *arg1) {
    s32 sp34;
    s32 pad[1];

    sp34 = FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE;
    {
    s32 *object = (s32 *)(arg0 + 0xD0);
    call_func_80012518_13118(*object, -170.0f, 70.0f, 170.0f);
    call_func_80012628_13228(*object, FIELD(D_801FC60C_5B851C, f32 *, 8), FIELD(D_801FC60C_5B851C, f32 *, 0xC) + 30.0f, FIELD(D_801FC60C_5B851C, f32 *, 0x10));
    call_func_80012900_13500(*object, sp34);
    }
    {
        s32 old = FIELD(arg0, u16 *, 0x8A); FIELD(arg0, u16 *, 0x8A) = old - 1; if (old == 0) {
        call_func_80024088_24C88(0x133);
        FIELD(arg0, s8 *, 0xDD) = 0;
        call_func_8003521C_35E1C(func_08008A38_6BBCD8);
        }
    }
}
