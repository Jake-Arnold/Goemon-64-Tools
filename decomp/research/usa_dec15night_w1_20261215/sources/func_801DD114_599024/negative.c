typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))
extern f32 sqrtf(f32);

void func_80038BC8_397C8(s32);
s32 func_801E864C_5A455C();

s32 func_801DD114_599024(u8 *arg0) {
    u8 temp_v0_2;
    s32 temp_v1;
    u8 *temp_v0_3;

    switch (FIELD(arg0, u8 *, 0x64)) {
    case 1:
        if (func_801E864C_5A455C() == 0) {
            func_80038BC8_397C8(0x3AC);
            return 0;
        }
        if ((FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x86) == 0xFFFF) && (FIELD(arg0, u8 *, 0xCC) == 0x42) && (FIELD(arg0, s32 *, 0x38) == 0)) {
            return 1U;
        }
    case 0:
    case 2:
        if (FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x86) == 0xFFFF) {
            temp_v0_2 = FIELD(arg0, u8 *, 0xCC);
            if (((s32) temp_v0_2 >= 0) && ((s32) temp_v0_2 < 4) && (FIELD(arg0, s32 *, 0x38) == 0)) {
                return 1U;
            }
        }
        return 0U;
    case 3:
        temp_v0_3 = FIELD(arg0, u8 **, 0x5C);
        if (FIELD(temp_v0_3, u16 *, 0x86) != 0xFFFF) {
            return 0;
        }
        if ((FIELD(arg0, u8 *, 0xCC) == 0xAE) && ((temp_v1 = FIELD(temp_v0_3, u8 *, 0x59), ((temp_v1 & 0x80) != 0)) || (temp_v1 == 0)) && (FIELD(arg0, s32 *, 0x38) == 0)) {
            return 1U;
        }
        return 0;
    default:
        break;
    }
}
