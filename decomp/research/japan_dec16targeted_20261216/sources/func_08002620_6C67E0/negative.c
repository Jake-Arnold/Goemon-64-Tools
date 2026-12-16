typedef unsigned char u8;
typedef signed int s32;
typedef float f32;

extern void func_80023AB0_246B0(s32);
extern void func_80023B00_24700(s32);
extern s32 func_80023B54_24754(s32);
extern void func_80023CF8_248F8(s32);
extern void func_80023D48_24948(s32);
extern s32 func_80023D9C_2499C(s32);
extern void func_8003CF80_3DB80(s32);
extern u8 *D_80201514_5BD4E4;
extern u8 *D_8020151C_5BD4EC;
#define ACTION(f) ((void (*)(s32))(f))
#define CHECK(f) ((s32 (*)(s32))(f))
#define FIELD(p,T,o) (*(T *)((p)+(o)))

void func_08002620_6C67E0(void *arg0, s32 arg1) {
    if (CHECK(func_80023B54_24754)(0xE)) {
        ACTION(func_80023AB0_246B0)(0xC);
        ACTION(func_80023CF8_248F8)(0x15B);
        ACTION(func_80023D48_24948)(0x15C);
    }
    if (FIELD(D_8020151C_5BD4EC, f32, 8) > -151.0f &&
        FIELD(D_8020151C_5BD4EC, f32, 8) < -30.0f &&
        FIELD(D_8020151C_5BD4EC, f32, 0x10) > 34.0f &&
        FIELD(D_8020151C_5BD4EC, f32, 0x10) < 123.0f) {
        ACTION(func_80023AB0_246B0)(0xC);
        ACTION(func_80023CF8_248F8)(0x15B);
        ACTION(func_80023D48_24948)(0x15C);
    } else {
        ACTION(func_80023B00_24700)(0xC);
        ACTION(func_80023D48_24948)(0x15B);
        ACTION(func_80023CF8_248F8)(0x15C);
    }
    if (!CHECK(func_80023D9C_2499C)(0x15A) &&
        !CHECK(func_80023B54_24754)(0xF) &&
        arg1 == FIELD(D_80201514_5BD4E4, s32, 0xA0)) {
        ACTION(func_80023AB0_246B0)(0xF);
        ACTION(func_8003CF80_3DB80)(0xD5);
    }
}
