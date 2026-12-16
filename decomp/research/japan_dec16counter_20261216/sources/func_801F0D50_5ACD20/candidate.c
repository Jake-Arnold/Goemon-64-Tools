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
void *func_80034A78_35678(void *, void *, u16);
void *func_80035B5C_3675C(void *, s16, u8);
s32 func_801EDD04_5A9CD4(u8 *, s32);
s32 func_801F0E2C_5ACDFC(u8 *, s32);
extern void *D_80209758_5C5728[];

void func_801F0D50_5ACD20(u8 *arg0, u8 arg1, s32 arg2) {
    s32 padNew[2];
    s32 sp2C;
    s32 pad;
    s32 sp24;
    s32 sp20;
    u8 *temp_v0;

    sp2C = FIELD(arg0, s32 *, 0x5C);
    sp20 = func_801EDD04_5A9CD4(arg0, 0xF);
    sp24 = func_801EDD04_5A9CD4(arg0, 0xE);
    if (((func_801EDD04_5A9CD4(arg0, 0x10) + sp24 + sp20) < 3) && (temp_v0 = func_80034A78_35678(arg0, D_80209758_5C5728[arg1], 0), (temp_v0 != 0))) {
        if (func_80035B5C_3675C(temp_v0, 2, 3) == 0) {
            FIELD(temp_v0, s8 *, 0x65) = 1;
            return;
        }
        func_801F0E2C_5ACDFC(temp_v0, sp2C);
        FIELD(temp_v0, s32 *, 0x5C) = sp2C;
        FIELD(temp_v0, u8 *, 0x64) = arg1;
        FIELD(temp_v0, s8 *, 0x60) = 0;
    }
}
