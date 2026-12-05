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




extern M2C_UNK D_3B07C;
extern s32 D_8015C5C8_15D1C8;

s32 func_801CE764_63D5B4(void *arg0, void *arg1) {
    s8 temp_v0;
    s32 temp_t4;
    s32 idx;

    if (!(M2C_FIELD(arg1, s16 *, 0) & 0x8004)) {
        goto block_2;
    }
    M2C_FIELD(arg0, u8 *, 0x9C) = 7U;
    M2C_FIELD(arg0, s8 *, 0x9D) = 0;
    return 7;
block_2:
    temp_v0 = M2C_FIELD(arg0, s8 *, 0x9F);
    if (!(temp_v0 & 0x10)) {
        goto block_4;
    }
    M2C_FIELD(arg0, u8 *, 0x9C) = 3U;
    M2C_FIELD(arg0, s8 *, 0x9D) = 0;
    return 3;
block_4:
    if (!(temp_v0 & 0x20)) {
        goto block_6;
    }
    M2C_FIELD(arg0, u8 *, 0x9C) = 2U;
    M2C_FIELD(arg0, s8 *, 0x9D) = 0;
    return 2;
block_6:
    if (!(temp_v0 & 2)) {
        goto block_8;
    }
    M2C_FIELD(arg0,u8*,0x9E)= M2C_FIELD(arg0, u8 *, 0x9C);
    M2C_FIELD(arg0, u8 *, 0x9C) = 4U;
    M2C_FIELD(arg0, s8 *, 0x9D) = 0;

    return 4;
block_8:
    idx=M2C_FIELD(arg1, u8 *, 3);
    if (!(*(u16 *)((u8 *)&D_3B07C + (D_8015C5C8_15D1C8 + (idx * 0x18))) & 0x8000)) {
        goto block_10;
    }
    M2C_FIELD(arg0, u8 *, 0x9C) = 1U;
    M2C_FIELD(arg0, s8 *, 0x9D) = 0;
    return 1;
block_10:
    return 0;
}
