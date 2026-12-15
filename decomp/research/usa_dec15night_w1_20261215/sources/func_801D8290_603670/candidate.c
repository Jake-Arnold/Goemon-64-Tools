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
#define NULL ((u8 *)0)

extern u8 D_3B07C;
extern u8 *D_8015C5C8_15D1C8;
extern u8 *D_8020EED0_63A2B0;

void func_801D8290_603670(s32 arg0) {
    u8 *temp_v0 = D_8020EED0_63A2B0 + 0x140;
    u8 *temp_v1_2;
    if (temp_v0[0x1D] > 0) {
        if (--temp_v0[0x1D] == 0) {
            temp_v0[0x1B] = 0;
            temp_v0[0x1C] = 0;
        }
    }
    switch (temp_v0[0x1B]) {
    default:
    case 0:
        temp_v0[0x1B] = 0;
        temp_v1_2 = (u8 *)((u32)D_8015C5C8_15D1C8 + (arg0 * 0x18)) + 0x38000;
        if ((M2C_FIELD(temp_v1_2, u16 *, 0x307C) & 8) && !(M2C_FIELD(temp_v1_2, u16 *, 0x307A) & 7)) {
            temp_v0[0x1B] = (u8) (temp_v0[0x1B] + 1);
            M2C_FIELD(temp_v0, s8 *, 0x1D) = 0x12;
        }
        break;
    case 1:
        if (*(u16 *)(&D_3B07C + ((u32)D_8015C5C8_15D1C8 + (arg0 * 0x18))) & 4) {
            temp_v0[0x1B]++;
            M2C_FIELD(temp_v0, s8 *, 0x1D) = 0x12;
        }
        break;
    case 2:
        if (*(u16 *)(&D_3B07C + ((u32)D_8015C5C8_15D1C8 + (arg0 * 0x18))) & 8) {
            temp_v0[0x1B]++;
            M2C_FIELD(temp_v0, s8 *, 0x1D) = 0x14;
        }
        break;
    case 3:
        temp_v0[0x1C] = 1;
        break;
    }
}
