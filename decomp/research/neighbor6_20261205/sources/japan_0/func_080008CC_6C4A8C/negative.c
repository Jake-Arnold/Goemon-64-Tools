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



extern char func_80023D9C_2499C;
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))&func_80023D9C_2499C)
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021BB68_5D70F8;
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, M2C_UNK))&func_8021BB68_5D70F8)
extern f32 D_080089B0_6CCB70;
extern M2C_UNK func_08000970_6C4B30;

void func_080008CC_6C4A8C(void *arg0, void * volatile arg1) { void * view;

    f32 var_f0;

    if (call_func_80023D9C_2499C(0x12E) == 0) {
        goto block_2;
    }
    call_func_80034E8C_35A8C(&func_08000970_6C4B30);
    return;
block_2:
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000021;
    call_func_8021BB68_5D70F8(arg0, 0);
var_f0 = D_080089B0_6CCB70;
view=(void *)arg1;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(view, f32 *, 0x1C) = var_f0;
    M2C_FIELD(view, f32 *, 0x20) = var_f0;
    M2C_FIELD(view, f32 *, 0x24) = var_f0;
    call_func_80034E8C_35A8C(&func_08000970_6C4B30);
    return;
}
