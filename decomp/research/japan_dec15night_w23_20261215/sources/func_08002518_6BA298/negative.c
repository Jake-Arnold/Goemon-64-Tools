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
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
M2C_UNK func_8000F1E0_FDE0(M2C_UNK, void *, void *, M2C_UNK); /* extern */
s32 func_80013D54_14954(M2C_UNK);                   /* extern */
M2C_UNK func_80034E8C_35A8C(void *);             /* extern */
M2C_UNK func_8021B3BC_5D694C(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021E548_5D9AD8(s32, s32);              /* extern */
void *func_80222B58_5DE0E8(s32, void *, M2C_UNK, f32, f32, f32, s32); /* extern */
extern u8 D_801624C8_1630C8[];
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08002780_6BA500;
extern void func_08004940_6BC6C0(void *, void *);

void func_08002518_6BA298(s32 arg0, void *arg1) {
    void *temp_v0;

    ((M2C_UNK (*)(s32, s32))func_8021E548_5D9AD8)(arg0, 0x10);
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        ((M2C_UNK (*)(M2C_UNK, void *, void *, M2C_UNK))func_8000F1E0_FDE0)(0x261, &D_802119E0_5CD9B0, arg1, 0x43A50000);
        if ((*(u8 *)(D_801624C8_1630C8 + 0xDE)) == 0x12) {
            temp_v0 = ((void * (*)(s32, void *, M2C_UNK, f32, f32, f32, s32))func_80222B58_5DE0E8)(arg0, func_08004940_6BC6C0, 6, -30.0f, 60.0f, 50.0f, 0);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1D;
                M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x1D);
                M2C_FIELD(temp_v0, s32 *, 0xD4) = arg0;
                M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 1);
            }
            temp_v0 = ((void * (*)(s32, void *, M2C_UNK, f32, f32, f32, s32))func_80222B58_5DE0E8)(arg0, func_08004940_6BC6C0, 6, 30.0f, 60.0f, 50.0f, 0);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1D;
                M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x1D);
                M2C_FIELD(temp_v0, s32 *, 0xD4) = arg0;
                M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 0x41);
            }
        } else {
            temp_v0 = ((void * (*)(s32, void *, M2C_UNK, f32, f32, f32, s32))func_80222B58_5DE0E8)(arg0, func_08004940_6BC6C0, 6, 30.0f, 60.0f, 50.0f, 0);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1D;
                M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x1D);
                M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 4);
            }
            temp_v0 = ((void * (*)(s32, void *, M2C_UNK, f32, f32, f32, s32))func_80222B58_5DE0E8)(arg0, func_08004940_6BC6C0, 6, -30.0f, 60.0f, 50.0f, 0);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1D;
                M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x1D);
                M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 0x44);
            }
        }
        ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 2, 0x3F555555, 0);
        ((M2C_UNK (*)(void *))func_80034E8C_35A8C)(&func_08002780_6BA500);
    }
}
