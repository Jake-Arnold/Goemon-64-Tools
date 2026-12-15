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
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

extern u8 func_801FC590_5B84A0[];
#define call_func_801FC590_5B84A0 ((M2C_UNK (*)())func_801FC590_5B84A0)
extern u8 func_80221638_5DCB08[];
#define call_func_80221638_5DCB08 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK *))func_80221638_5DCB08)
extern u8 func_80221F70_5DD440[];
#define call_func_80221F70_5DD440 ((M2C_UNK (*)())func_80221F70_5DD440)
extern u16 D_800C7AB4;
extern M2C_UNK func_0800172C_6B0B3C;

void func_08001620_6B0A30(u8 *arg0, M2C_UNK arg1) {
    s32 *work = (s32 *)(arg0 + 0xD0);
    switch (work[0]) {
        case 0:
            call_func_80221F70_5DD440();
            call_func_801FC590_5B84A0();
            work[1] = 0;
            work[0]++;
            break;
        case 1:
            if (work[1] >= 11) {
                if (D_800C7AB4 == 0x3F) {
                    call_func_80221638_5DCB08(arg0, 0x172, &func_0800172C_6B0B3C);
                } else {
                    call_func_80221638_5DCB08(arg0, 0x178, &func_0800172C_6B0B3C);
                }
                work[0]++;
            }
            break;
        case 2:
            break;
    }
    work[1]++;
}
