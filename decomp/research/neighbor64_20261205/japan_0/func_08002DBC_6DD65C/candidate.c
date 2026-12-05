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

M2C_UNK func_080027C0_6DD060(void *); /* extern */
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *,s32,f32,s32))func_8021B3BC_5D694C)
extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern u8 func_80220194_5DB724[];
#define call_func_80220194_5DB724 ((M2C_UNK (*)(void *, u16, f32))func_80220194_5DB724)
extern M2C_UNK func_08002EC8_6DD768;

void func_08002DBC_6DD65C(void *arg0, void *arg1) {
    u16 temp_t7;
    u16 temp_v0;

    M2C_FIELD(arg0, s8 *, 0xDC) = 5;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    func_080027C0_6DD060(arg0);
    if (M2C_FIELD(arg0, u16 *, 0xD4) != 0) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 8);
    } else {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) - 8);
    }
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        call_func_8021B3BC_5D694C(arg0, 1, 0.333333343f, 1);
        M2C_FIELD(arg0, s8 *, 0xDC) = 2;
        M2C_FIELD(arg0, s16 *, 0xDE) = 0;
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x1EU;
        M2C_FIELD(arg1, u16 *, 0x16) = (M2C_FIELD(arg0, u16 *, 0xD0) + 0x200) & 0x3FF;
        call_func_80220194_5DB724(arg0,M2C_FIELD(arg1, u16 *, 0x16),1.0f);
        call_func_80034E8C_35A8C(&func_08002EC8_6DD768);
    }
    if (M2C_FIELD(arg0, u16 *, 0xD2) != 0) {
        call_func_8021FE0C_5DB39C(arg0, 0, 0);
    }
}
