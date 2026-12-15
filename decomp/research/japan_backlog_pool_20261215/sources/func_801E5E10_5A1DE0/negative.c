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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_801E019C_59C16C(u8 *, s32);
s32 func_801E1E08_59DDD8(u8 *, u8);
s32 func_801E1EA4_59DE74(u8 *, s32, void *);
extern u8 D_80212050_5CE020[];

void func_801E5E10_5A1DE0(u8 *arg0, s32 arg1) {
    u16 temp_v1;
    u8 *temp_v0;

    temp_v0 = FIELD(arg0, u8 **, 0x5C);
    temp_v1 = FIELD(temp_v0, u16 *, 0x30);
    switch (temp_v1) {
    case 0:
        func_801E1E08_59DDD8(arg0, FIELD(arg0, u8 *, 0x60));
        *(D_80212050_5CE020 + FIELD(arg0, u8 *, 0x90)) = 0;
        temp_v0 = FIELD(arg0, u8 **, 0x5C);
        FIELD(temp_v0, u16 *, 0x30) = (u16) (FIELD(temp_v0, u16 *, 0x30) + 1);
        return;
    case 1:
        func_801E1EA4_59DE74(arg0, 0, FIELD(arg0, u8 *, 0x90) + D_80212050_5CE020);
        temp_v0 = FIELD(arg0, u8 **, 0x5C);
        FIELD(temp_v0, u16 *, 0x30) = (u16) (FIELD(temp_v0, u16 *, 0x30) + 1);
        return;
    case 3:
        FIELD(temp_v0, s8 *, 0x69) = 0;
        FIELD(FIELD(arg0, u8 **, 0x5C), u8 *, 0x84) = 2U;
        FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) | 1);
        FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0) = 0;
        func_801E019C_59C16C(arg0, 0);
        FIELD(FIELD(arg0, u8 **, 0x5C), s8 *, 0x84) = 0;
        return;
    }
}
