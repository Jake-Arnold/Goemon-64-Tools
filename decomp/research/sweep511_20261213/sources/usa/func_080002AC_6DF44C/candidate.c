typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef int M2C_UNK;
#define NULL ((void *)0)
#define M2C_FIELD(p,t,o) (*(t)((char*)(p)+(o)))

extern u8 func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F420_10020)
extern u8 func_800141C4_14DC4[];
#define call_func_80013D54_14954 ((s32 (*)(s32))func_800141C4_14DC4)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(void (*)(void *, s32)))func_8003521C_35E1C)
extern u8 func_802197D8_5D4CA8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, s32))func_802197D8_5D4CA8)
extern u8 func_8021DDE8_5D92B8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))func_8021DDE8_5D92B8)
extern M2C_UNK D_8020CBF0_5C8B00;
extern void func_0800038C_6DF52C(void *, s32);
extern M2C_UNK func_080006E0_6DF880;

void func_080002AC_6DF44C(void *arg0, s32 arg1) {
    void *effect;

    call_func_8021E548_5D9AD8(arg0, 2);
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- < 19) {
        effect = call_func_80222B58_5DE0E8(arg0, &func_080006E0_6DF880, 10, -3.0f, 10.0f, 8.0f, 0);
        if (effect != NULL) {
            call_func_8000F1E0_FDE0(0x259, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
            M2C_FIELD(effect, s16 *, 0x28) = 0x25;
            M2C_FIELD(effect, s32 *, 0x2C) = call_func_80013D54_14954(0x25);
        }
        call_func_80034E8C_35A8C(&func_0800038C_6DF52C);
    }
}
