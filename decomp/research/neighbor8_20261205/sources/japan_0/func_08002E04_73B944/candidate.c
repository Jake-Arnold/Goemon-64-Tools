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

typedef int M2C_UNK; typedef short M2C_UNK16; typedef char M2C_UNK8; typedef int M2C_UNK32; typedef long long M2C_UNK64;

#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))
#ifndef NULL
#define NULL ((void*)0)
#endif

extern char func_80034E8C_35A8C;
extern char func_80225760_5E0CF0;
extern char func_8021BB8C_5D711C;
extern char func_80034C90_35890;
extern s32 func_08002F00_73BA40;

void func_08002E04_73B944(void *arg0, void *arg1) {
 u32 temp_v0_2;

    temp_v0_2 = M2C_FIELD(arg0, u8 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    if (temp_v0_2 == 0) {
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x35A;
        ((void (*)(void *, s32)) &func_8021BB8C_5D711C)(arg0, 0);
    } else if (temp_v0_2 == 1) {
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x35B;
        ((void (*)(void *, s32)) &func_8021BB8C_5D711C)(arg0, 0);
    }
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    temp_v0_2 = ((s32 (*)(void)) &func_80225760_5E0CF0)();
    M2C_FIELD(arg0, s32 *, 0xD8) = temp_v0_2;
    if (temp_v0_2 == 0) {
        ((M2C_UNK (*)(void)) &func_80034C90_35890)();
        return;
    }
    M2C_FIELD(arg1, s8 *, 5) = 5;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) | 0x20000000);
    ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_08002F00_73BA40);
}
