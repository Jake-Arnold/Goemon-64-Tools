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

M2C_UNK func_8003AD28_3B928(void);           /* extern */
M2C_UNK func_8003AFB0_3BBB0(void);               /* extern */
M2C_UNK func_8003B394_3BF94(void);           /* extern */
extern unsigned char D_801C1728_1C2328[];
#define channel (*(void **)D_801C1728_1C2328)
extern u8 *D_801C172C_1C232C;

void func_8003CE2C_3DA2C(void) {
    s32 temp_a1;

    M2C_FIELD(channel, u8 *, 0x21) = (u8) (*(u8*)D_801C172C_1C232C);
    D_801C172C_1C232C += 0x0;
    M2C_FIELD(channel, u8 *, 0x22) = (u8) (*(u8*)D_801C172C_1C232C);
    D_801C172C_1C232C += 1;
    temp_a1 = M2C_FIELD(channel, u8 *, 0x22);
    if (temp_a1 == 0) {
        M2C_FIELD(channel, u8 *, 0x24) = 0U;
    } else {
        M2C_FIELD(channel, u8 *, 0x24) = (u8) ((s32) (M2C_FIELD(channel, u8 *, 0x21) * temp_a1) >> 7);
        if (M2C_FIELD(channel, u8 *, 0x24) == 0) {
            M2C_FIELD(channel, u8 *, 0x24) = 1U;
        }
    }
    M2C_FIELD(channel, void **, 8) = (void *) D_801C172C_1C232C;
    if (M2C_FIELD(channel, u16 *, 0x4C) != 0) {
        func_8003B394_3BF94();
        if (M2C_FIELD(channel, u16 *, 0x4C) != 0) {
            func_8003AFB0_3BBB0();
        }
    } else {
        func_8003AD28_3B928();
    }
}
