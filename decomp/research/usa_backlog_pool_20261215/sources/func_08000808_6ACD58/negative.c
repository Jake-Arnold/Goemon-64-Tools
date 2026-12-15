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
extern u8 func_8000F420_10020[];
#define func_8000F420_10020 ((int (*)())func_8000F420_10020)
extern u8 *D_08000E70_6AD3C0;
extern u8 *D_801FC628_5B8538;

void func_08000808_6ACD58(u8 *arg0, int arg1) {
    u8 *temp_v0_2;

    u32 mask = FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE;
    switch (FIELD(arg0, u8 *, 0xD0)) {
    case 0:
        D_08000E70_6AD3C0 = arg0;
        FIELD(arg0, u8 *, 0xD0) = 1U;
        return;
    case 1:
        temp_v0_2 = arg0 + 0xD0;
        if (temp_v0_2) { }
        if (FIELD(temp_v0_2, s16 *, 2) == 0x28) {
            func_8000F420_10020(0x272, mask, FIELD(temp_v0_2, s32 *, 8), 0x43C80000);
            FIELD(temp_v0_2, u8 *, 1) = (u8) (FIELD(temp_v0_2, u8 *, 1) ^ 1);
        }
        if (FIELD(temp_v0_2, s16 *, 2) > 0) {
            FIELD(temp_v0_2, s16 *, 2) = (s16) (FIELD(temp_v0_2, s16 *, 2) - 1);
        }
        return;
    }
}
