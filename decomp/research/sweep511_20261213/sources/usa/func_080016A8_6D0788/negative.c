typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8021A4E4_5D59B4[];
#define call_func_8021F254_5DA7E4 ((void (*)(void *, M2C_UNK))func_8021A4E4_5D59B4)

s32 func_080016A8_6D0788(void *arg0) {
    void *model = M2C_FIELD(arg0, void **, 0x18);

    if (((f32) M2C_FIELD(arg0, s16 *, 0xB4) - M2C_FIELD(model, f32 *, 0xC)) > 100.0f) {
        call_func_8021F254_5DA7E4(arg0, 0x40000000);
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        return 2;
    }
    return 0;
}
