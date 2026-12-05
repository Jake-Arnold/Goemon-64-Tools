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




M2C_UNK func_800342F0_34EF0(void *, s32, s32, s32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_C2D90;
extern s32 g_system_ptr;

void func_801F36A4_5AF674(void *arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = M2C_FIELD(arg1, u16 *, 0x2A);
    if (temp_v0 == 0) {
        goto block_2;
    }
    var_v1 = temp_v0;
    goto block_3;
block_2:
    var_v1 = *(u16 *)((u8 *)&D_C2D90 + g_system_ptr);
block_3:
    func_800342F0_34EF0(arg0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x18), M2C_FIELD(arg1, f32 *, 0x1C), (s32) M2C_FIELD(arg1, u16 *, 0x20), (s32) M2C_FIELD(arg1, u16 *, 0x22), (s32) M2C_FIELD(arg1, u16 *, 0x24), (s32) M2C_FIELD(arg1, u16 *, 0x26), (s32) M2C_FIELD(arg1, u16 *, 0x28), (s32) var_v1);
    M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_FIELD(arg1, u8 *, 0x2C);
    return;
}
