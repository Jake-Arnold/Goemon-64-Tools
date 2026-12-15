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
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
f32 _nsqrtf(f32);
M2C_UNK func_08003B6C_6E22FC();
s32 func_08004CB4_6E3444(u8 *, s32, s32);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021B3BC_5D694C(u8 *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8021DB3C_5D90CC(u8 *, M2C_UNK);
M2C_UNK func_8021E548_5D9AD8(u8 *, M2C_UNK);
M2C_UNK func_80220194_5DB724(u8 *, u16, M2C_UNK);
s32 func_802204AC_5DBA3C(u8 *, M2C_UNK);
extern M2C_UNK func_08003460_6E1BF0;

void func_080032B8_6E1A48(u8 *arg0, u8 *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_v0_2;
    s32 temp_v1;
    u8 *temp_v0;

    ((M2C_UNK (*)())func_08003B6C_6E22FC)();
    ((M2C_UNK (*)(u8 *, M2C_UNK))func_8021E548_5D9AD8)(arg0, 1);
    ((M2C_UNK (*)(u8 *, u16, M2C_UNK))func_80220194_5DB724)(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0x3E99999A);
    if (M2C_FIELD(arg0, u32 *, 0xD0) != 0) {
        temp_f0 = (f32) M2C_FIELD(arg0, s16 *, 0xDE) - (M2C_FIELD(arg1, f32 *, 0x10) + M2C_FIELD(arg0, f32 *, 0x80));
        temp_f2 = (f32) M2C_FIELD(arg0, s16 *, 0xDC) - (M2C_FIELD(arg0, f32 *, 0x78) + M2C_FIELD(arg1, f32 *, 8));
        if ((u32) (s32) ((f32 (*)(f32))_nsqrtf)((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) >= (u32) M2C_FIELD(arg0, u32 *, 0xD0)) {
            M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        }
    }
    if (((s32 (*)(u8 *, M2C_UNK))func_802204AC_5DBA3C)(arg0, 0x42700000)) {
        temp_v0 = M2C_FIELD(arg0, u8 **, 0x84);
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        temp_v0_2 = ((s32 (*)(u8 *, s32, s32))func_08004CB4_6E3444)(arg0, M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(temp_v0, s32 *, 0x10));
        if (temp_v0_2 < 0x101 || (temp_v0_2 & 0xFFFF) >= 0x300) {
            temp_v1 = temp_v0_2 & 0xFFFF;
            if (temp_v1 < 0x61 || temp_v1 >= 0x3A0) {
                ((M2C_UNK (*)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 2, 0x3E800000, 1);
                ((M2C_UNK (*)(u8 *, M2C_UNK))func_8021DB3C_5D90CC)(arg0, 3);
                ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003460_6E1BF0);
            }
        }
    }
}
