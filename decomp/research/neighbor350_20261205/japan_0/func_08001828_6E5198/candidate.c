/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F1E0_FDE0)
extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(s32))func_80013D54_14954)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, s32))func_8021E548_5D9AD8)
extern u8 func_80222B58_5DE0E8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))func_80222B58_5DE0E8)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08001900_6E5270;
extern M2C_UNK func_08001AEC_6E545C;

void func_08001828_6E5198(void *arg0, s32 arg1) {
    void *temp_v0;
    s32 temp_v1;

    call_func_8021E548_5D9AD8(arg0,8);
    if ((temp_v1=M2C_FIELD(arg0, u16 *, 0x8A)--) == 0) {
        temp_v0 = call_func_80222B58_5DE0E8(arg0, &func_08001AEC_6E545C, 6, 0.0f, 5.0f, 2.0f, 0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x25;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_80013D54_14954(0x25);
            call_func_8000F1E0_FDE0(0x268, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        }
        call_func_80034E8C_35A8C(&func_08001900_6E5270);
    }
}
