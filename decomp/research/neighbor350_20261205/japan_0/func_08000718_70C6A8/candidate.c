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

struct A{u8 pad[92],p[144];};
extern char func_08000260_70C1F0;
extern char func_80010134_10D34;
extern char func_80014704_15304;
extern s32 g_system_ptr;

void func_08000718_70C6A8(s32 arg0) {
    u8 *temp_v0;

    if (arg0 != 0) {
        ((M2C_UNK (*)()) &func_08000260_70C1F0)();
        temp_v0 = ((u32)arg0-0xffffffa4U);

        ((M2C_UNK (*)(s32, s32)) &func_80010134_10D34)(M2C_FIELD(temp_v0, s32 *, 0x2c), arg0);

        if (M2C_FIELD(temp_v0, s32 *, 0x1C) != 0) {
            ((M2C_UNK (*)(s32, s32)) &func_80014704_15304)(g_system_ptr + 0xC7FA4, M2C_FIELD(temp_v0, s32 *, 0x1C));
        }
    }
}
