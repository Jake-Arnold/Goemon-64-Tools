#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_801FBFD4_6273B4();                  /* extern */
void func_801FC0F0_6274D0();                  /* extern */
void func_801FC20C_6275EC();                  /* extern */
extern void *D_8020EED0_63A2B0;

void func_801FBEE4_6272C4(void *arg0) {
    s32 temp_t0;
    s32 temp_v0;
    u8 *cam; s32 temp_v1;

    cam=D_8020EED0_63A2B0; temp_v1 = M2C_FIELD(cam, s32 *, 0x60);
    if (temp_v1 >= 0x5DD) {
        if (M2C_FIELD(arg0, s32 *, 0xCC) != 0) {
            M2C_FIELD(arg0, s32 *, 0xD0) = 0;
            M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        }
    } else if (temp_v1 >= 0x3E9) {
        if (M2C_FIELD(arg0, s32 *, 0xCC) != 1) {
            M2C_FIELD(arg0, s32 *, 0xD0) = 0;
            M2C_FIELD(arg0, s32 *, 0xCC) = 1;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xCC) != 2) {
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, s32 *, 0xCC) = 2;
    }
    M2C_FIELD(arg0, s32 *, 0xD4)--;
    if (M2C_FIELD(arg0, s32 *, 0xD4) <= 0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xCC);
        switch (temp_v0) {                          /* irregular */
        case 0:
            func_801FBFD4_6273B4(arg0);
            return;
        case 1:
            func_801FC0F0_6274D0(arg0);
            return;
        default:
        case 2:
            func_801FC20C_6275EC(arg0);
            break;
        }
    }
}
