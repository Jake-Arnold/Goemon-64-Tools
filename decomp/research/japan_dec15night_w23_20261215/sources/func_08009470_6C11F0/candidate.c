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
extern u8 *D_80201538_5BD508;
extern u8 func_0800954C_6C12CC[];
extern u8 func_800120A8_12CA8[];
#define call_func_80012518_13118 ((s32 (*)(s32, f32, f32, f32))func_800120A8_12CA8)
extern u8 func_800121B8_12DB8[];
#define call_func_80012628_13228 ((s32 (*)(s32, f32, f32, f32))func_800121B8_12DB8)
extern u8 func_80012490_13090[];
#define call_func_80012900_13500 ((s32 (*)())func_80012490_13090)
extern u8 func_80023D48_24948[];
#define call_func_80024088_24C88 ((s32 (*)())func_80023D48_24948)
extern u8 func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((void (*)())func_80034E8C_35A8C)

void func_08009470_6C11F0(u8 *volatile arg0, u8 *arg1) {
    s32 sp2C;
    s32 pad[3];

    sp2C = FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE;
    call_func_80024088_24C88(0x132);
    {
    s32 *object = (s32 *)(arg0 + 0xD0);
    call_func_80012518_13118(*object, 90.0f, 0, 20.0f);
    call_func_80012628_13228(*object, 90.0f, -40.0f, -110.0f);
    call_func_80012900_13500(*object, sp2C);
    }
    {
        u8 *object2 = arg0;
        s32 old = FIELD(object2, u16 *, 0x8A); FIELD(object2, u16 *, 0x8A) = old - 1; if (old == 0) {
        FIELD(object2, u16 *, 0x8A) = 0x14U;
        call_func_8003521C_35E1C(func_0800954C_6C12CC,object2);
        }
    }
}
