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
u8 *func_80034E08_35A08(u8 *, s32, s32);
s32 func_80035EEC_36AEC(u8 *, s32, s32);
s32 func_801E8C44_5A4B54(u8 *, s32);
s32 func_801EBDC4_5A7CD4(u8 *, s32);
extern s32 D_80204868_5C0778[];

void func_801EBCE8_5A7BF8(u8 *arg0, u8 arg1, s32 arg2) {
    s32 padNew[2];
    s32 sp2C;
    s32 pad;
    s32 sp24;
    s32 sp20;
    u8 *temp_v0;

    sp2C = FIELD(arg0, s32 *, 0x5C);
    sp20 = func_801E8C44_5A4B54(arg0, 0xD);
    sp24 = func_801E8C44_5A4B54(arg0, 0xE);
    if (((func_801E8C44_5A4B54(arg0, 0x10) + sp24 + sp20) < 3) && (temp_v0 = func_80034E08_35A08(arg0, D_80204868_5C0778[arg1], 0), (temp_v0 != 0))) {
        if (func_80035EEC_36AEC(temp_v0, 2, 3) == 0) {
            FIELD(temp_v0, s8 *, 0x65) = 1;
            return;
        }
        func_801EBDC4_5A7CD4(temp_v0, sp2C);
        FIELD(temp_v0, s32 *, 0x5C) = sp2C;
        FIELD(temp_v0, u8 *, 0x64) = arg1;
        FIELD(temp_v0, s8 *, 0x60) = 0;
    }
}
