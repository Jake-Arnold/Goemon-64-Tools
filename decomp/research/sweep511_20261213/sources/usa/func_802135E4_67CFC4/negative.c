typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern void *func_80034E08_35A08(void *, void *, int);
extern M2C_UNK D_8006D920_6E520;
extern f32 D_8022A8C8_6942A8;
extern unsigned char func_0800007C_6AC5CC[];
extern unsigned char func_08003E6C_6B710C[];
extern unsigned char func_080065F0_6B9890[];
extern M2C_UNK func_80213540_67CF20;

void *func_802135E4_67CFC4(void *parent, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    void *temp_v0;
    void *temp_v1;
    void *temp_v0_2;
    unsigned sp40;
    float scale;

    temp_v0 = func_80034E08_35A08(parent, &func_80213540_67CF20, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_v1 = (unsigned char *)temp_v0 + 0x5C;
    switch (arg1) {                                 /* irregular */
    case 0:
        sp40 = (unsigned)(func_0800007C_6AC5CC + 0x30) + 0x10000000;
        break;
    case 1:
        sp40 = (unsigned)(func_080065F0_6B9890) + 0x40000000;
        break;
    case 2:
        sp40 = (unsigned)(func_08003E6C_6B710C + 0x54) + 0x40000000;
        break;
    }
    scale = D_8022A8C8_6942A8;
    temp_v0_2 = func_8000DBF0_E7F0(temp_v0, sp40, &D_8006D920_6E520, arg2, arg3, arg4, 0, 0, 0, scale, scale, scale, 0x288, 0);
    M2C_FIELD(temp_v1, f32 *, 4) = arg5;
    M2C_FIELD(temp_v1, f32 *, 8) = arg6;
    M2C_FIELD(temp_v1, f32 *, 0xC) = arg7;
    if (arg1 == 0) {
        M2C_FIELD(temp_v0_2, u16 *, 0x18) = 0x7fff;
        M2C_FIELD(temp_v0_2, u16 *, 0x16) = 0x8000;
        M2C_FIELD(temp_v0_2, u16 *, 0x14) = 0x8000;
    }
    return temp_v0;
}
