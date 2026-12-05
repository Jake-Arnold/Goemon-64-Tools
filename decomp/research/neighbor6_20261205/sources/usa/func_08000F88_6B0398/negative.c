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



extern char func_800141C4_14DC4;
#define call_func_800141C4_14DC4 ((s32 (*)(M2C_UNK))&func_800141C4_14DC4)
extern char func_80034ED4_35AD4;
#define call_func_80034ED4_35AD4 ((M2C_UNK (*)())&func_80034ED4_35AD4)
extern char func_802171A8_5D2678;
#define call_func_802171A8_5D2678 ((void * (*)(void *, s32, M2C_UNK))&func_802171A8_5D2678)
extern char func_80219E70_5D5340;
#define call_func_80219E70_5D5340 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_80219E70_5D5340)
extern M2C_UNK D_8015CC30_15D830;

void func_08000F88_6B0398(void *arg0, s32 arg1) {
    
    struct {int pad; void *p;} temp_v0;

    M2C_FIELD(arg0, s32 *, 0x64) = 0x10000261;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x20;
    call_func_80219E70_5D5340(arg0, 5, 0);
    temp_v0.p = call_func_802171A8_5D2678(arg0, arg1, 3);
    if (temp_v0.p == NULL) {
        call_func_80034ED4_35AD4();
        return;
    }
    M2C_FIELD(temp_v0.p, s16 *, 0x28) = 0x1B;
    
    M2C_FIELD(temp_v0.p, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1B);
    M2C_FIELD(temp_v0.p, u8 *, 0x74) = (u8) M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8);
    M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) + 1);
    M2C_FIELD(temp_v0.p, void **, 0xE8) = arg0;
    M2C_FIELD(temp_v0.p, s32 *, 0xD4) = (s32) M2C_FIELD(arg0, u16 *, 0xD6);
}
