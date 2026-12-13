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

extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F1E0_FDE0)
extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(s32))func_80013D54_14954)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void (*)(void *, s32)))func_80034E8C_35A8C)
extern u8 func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, s32))func_8021E548_5D9AD8)
extern u8 func_80222B58_5DE0E8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))func_80222B58_5DE0E8)
extern M2C_UNK D_802119E0_5CD9B0;
extern void func_0800038C_6E3CFC(void *, s32);
extern M2C_UNK func_080006E0_6E4050;

void func_080002AC_6E3C1C(void *arg0, s32 arg1) {
    void *effect;

    call_func_8021E548_5D9AD8(arg0, 2);
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- < 19) {
        effect = call_func_80222B58_5DE0E8(arg0, &func_080006E0_6E4050, 10, -3.0f, 10.0f, 8.0f, 0);
        if (effect != NULL) {
            call_func_8000F1E0_FDE0(0x259, &D_802119E0_5CD9B0, arg1, 0x43C80000);
            M2C_FIELD(effect, s16 *, 0x28) = 0x25;
            M2C_FIELD(effect, s32 *, 0x2C) = call_func_80013D54_14954(0x25);
        }
        call_func_80034E8C_35A8C(&func_0800038C_6E3CFC);
    }
}
