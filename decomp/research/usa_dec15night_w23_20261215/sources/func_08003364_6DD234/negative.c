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
M2C_UNK func_08003C40_6DDB10();
s32 func_08004DA8_6DEC78(u8 *, s32, s32);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_8021664C_5D1B1C(u8 *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80218DCC_5D429C(u8 *, M2C_UNK);
M2C_UNK func_802197D8_5D4CA8(u8 *, M2C_UNK);
M2C_UNK func_8021B424_5D68F4(u8 *, u16, M2C_UNK);
s32 func_8021B73C_5D6C0C(u8 *, M2C_UNK);
extern M2C_UNK func_0800350C_6DD3DC;

void func_08003364_6DD234(u8 *arg0, u8 *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_v0_2;
    s32 temp_v1;
    u8 *temp_v0;

    ((M2C_UNK (*)())func_08003C40_6DDB10)();
    ((M2C_UNK (*)(u8 *, M2C_UNK))func_802197D8_5D4CA8)(arg0, 2);
    ((M2C_UNK (*)(u8 *, u16, M2C_UNK))func_8021B424_5D68F4)(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0x3E99999A);
    if (M2C_FIELD(arg0, u32 *, 0xD0) != 0) {
        temp_f0 = (f32) M2C_FIELD(arg0, s16 *, 0xDE) - (M2C_FIELD(arg1, f32 *, 0x10) + M2C_FIELD(arg0, f32 *, 0x80));
        temp_f2 = (f32) M2C_FIELD(arg0, s16 *, 0xDC) - (M2C_FIELD(arg0, f32 *, 0x78) + M2C_FIELD(arg1, f32 *, 8));
        if ((u32) (s32) ((f32 (*)(f32))_nsqrtf)((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) >= (u32) M2C_FIELD(arg0, u32 *, 0xD0)) {
            M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        }
    }
    if (((s32 (*)(u8 *, M2C_UNK))func_8021B73C_5D6C0C)(arg0, 0x42700000)) {
        temp_v0 = M2C_FIELD(arg0, u8 **, 0x84);
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        temp_v0_2 = ((s32 (*)(u8 *, s32, s32))func_08004DA8_6DEC78)(arg0, M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(temp_v0, s32 *, 0x10));
        if (temp_v0_2 < 0x101 || (temp_v0_2 & 0xFFFF) >= 0x300) {
            temp_v1 = temp_v0_2 & 0xFFFF;
            if (temp_v1 < 0x61 || temp_v1 >= 0x3A0) {
                ((M2C_UNK (*)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 2, 0x3E800000, 1);
                ((M2C_UNK (*)(u8 *, M2C_UNK))func_80218DCC_5D429C)(arg0, 3);
                ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_0800350C_6DD3DC);
            }
        }
    }
}
