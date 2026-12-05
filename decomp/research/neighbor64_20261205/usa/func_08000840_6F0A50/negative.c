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
extern char func_080001D8_6F03E8;
extern char func_80010374_10F74;
extern char func_80014B74_15774;
extern s32 D_8015C5C8_15D1C8;

void func_08000840_6F0A50(s32 arg0) {
    u8 *temp_v0;

    if (arg0 != 0) {
        ((M2C_UNK (*)()) &func_080001D8_6F03E8)();
        temp_v0 = ((u32)arg0-0xffffffa4U);

        ((M2C_UNK (*)(s32, s32)) &func_80010374_10F74)(M2C_FIELD(temp_v0, s32 *, 0x34), arg0);

        if (M2C_FIELD(temp_v0, s32 *, 0x1C) != 0) {
            ((M2C_UNK (*)(s32, s32)) &func_80014B74_15774)(D_8015C5C8_15D1C8 + 0xC7FA4, M2C_FIELD(temp_v0, s32 *, 0x1C));
        }
    }
}
