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
/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */











#ifndef NULL
#define NULL ((void *)0)
#endif





#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

M2C_UNK func_80010134_10D34();              /* extern */
M2C_UNK func_80014704_15304();              /* extern */
M2C_UNK func_80219370_6781E0();                     /* extern */
extern s32 g_system_ptr;

void func_8021A254_6790C4(s32 arg0) {
    void *temp_v0;

    if (arg0 == 0) {
        func_80219370_6781E0();
        temp_v0 = ((u32)arg0-0xffffffa4U);

        func_80010134_10D34(M2C_FIELD(temp_v0, s32 *, 0x30), arg0);

        if (M2C_FIELD(temp_v0, s32 *, 0x1C) != 0) {
            func_80014704_15304(g_system_ptr + 0xC7FA4, M2C_FIELD(temp_v0, s32 *, 0x1C));
        }
    }
}
