typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_80035214_35E14;     /* extern */
extern char func_8003521C_35E1C;             /* extern */
extern char func_80035244_35E44;     /* extern */
extern char func_80216E1C_5D22EC;              /* extern */
extern char func_8021A26C_5D573C; /* extern */
extern struct { char pad0[216]; u8 atd8; } D_8015CC30_15D830;
extern M2C_UNK func_08002C98_737428;
extern M2C_UNK func_80218F30_5D4400;
extern M2C_UNK func_8021925C_5D472C;

void func_08002F2C_7376BC(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x61) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x367;
    ((void (*)(void *,int)) &func_80216E1C_5D22EC)(arg0, 1);
    M2C_FIELD(arg1, s8 *, 5) = 8;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32)) &func_8021A26C_5D573C)(arg0, 0xA0, 0xFF, 0xFF, 0) | 0x20000000);
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    ((void (*)(void *, M2C_UNK *)) &func_80035214_35E14)(arg0, &func_8021925C_5D472C);
    ((void (*)(void *, M2C_UNK *)) &func_80035244_35E44)(arg0, &func_80218F30_5D4400);
    M2C_FIELD(arg0, u8 *, 0x74) = (u8) D_8015CC30_15D830.atd8;
    D_8015CC30_15D830.atd8 = (u8) (D_8015CC30_15D830.atd8 + 1);
    ((void (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08002C98_737428);
}
