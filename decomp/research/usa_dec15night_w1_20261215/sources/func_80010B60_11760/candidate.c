typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))

typedef struct { u32 w0, w1; } Gfx;
extern Gfx D_800638A8_644A8[];
extern u8 *D_80063918_64518;

#define EMIT(g,hi,lo) { Gfx *cmd = (g); cmd->w0 = (u32)(hi); cmd->w1 = (u32)(lo); }

Gfx *func_80010B60_11760(Gfx *p) {
    EMIT(p++, 0x06000000, D_800638A8_644A8);
    EMIT(p++, 0xFD100000, D_80063918_64518);
    EMIT(p++, 0xE8000000, 0);
    EMIT(p++, 0xF5000100, 0x07000000);
    EMIT(p++, 0xE6000000, 0); EMIT(p++, 0xF0000000, 0x0703C000);
    EMIT(p++, 0xE7000000, 0);
    EMIT(p++, 0xFD100000, D_80063918_64518 + 32);
    EMIT(p++, 0xE8000000, 0);
    EMIT(p++, 0xF5000110, 0x07000000);
    EMIT(p++, 0xE6000000, 0); EMIT(p++, 0xF0000000, 0x0703C000);
    EMIT(p++, 0xE7000000, 0);
    EMIT(p, 0xB8000000, 0);
    return p;
}
