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
extern u8 *D_8020151C_5BD4EC;
extern u8 *D_80201538_5BD508;
extern u8 func_080089D4_6C0754[];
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

void func_0800954C_6C12CC(u8 *arg0, u8 *arg1) {
    s32 sp34;
    s32 pad[1];

    sp34 = FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE;
    {
    s32 *object = (s32 *)(arg0 + 0xD0);
    call_func_80012518_13118(*object, -170.0f, 70.0f, 170.0f);
    call_func_80012628_13228(*object, FIELD(D_8020151C_5BD4EC, f32 *, 8), FIELD(D_8020151C_5BD4EC, f32 *, 0xC) + 31.0f, FIELD(D_8020151C_5BD4EC, f32 *, 0x10));
    call_func_80012900_13500(*object, sp34);
    }
    {
        s32 old = FIELD(arg0, u16 *, 0x8A); FIELD(arg0, u16 *, 0x8A) = old - 1; if (old == 0) {
        call_func_80024088_24C88(0x132);
        FIELD(arg0, s8 *, 0xDD) = 0;
        call_func_8003521C_35E1C(func_080089D4_6C0754);
        }
    }
}
