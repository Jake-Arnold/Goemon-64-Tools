typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8000F198_FD98[];
#define call_func_8000F198_FD98 ((void (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F198_FD98)
extern unsigned char func_8000F228_FE28[];
#define call_func_8000F228_FE28 ((void (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F228_FE28)
extern unsigned char func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern unsigned char func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, M2C_UNK))func_8021E548_5D9AD8)
extern unsigned char func_8021FB40_5DB0D0[];
#define call_func_8021FB40_5DB0D0 ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)
extern unsigned char func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern unsigned char func_80220F04_5DC494[];
#define call_func_80220F04_5DC494 ((void (*)(void *, M2C_UNK))func_80220F04_5DC494)
extern M2C_UNK D_802119E0_5CD9B0;

void func_08000268_6DAB08(void *arg0, void *arg1) {
    u16 temp_v0;

    if ((call_func_8021E548_5D9AD8(arg0, 7) == 0) && !(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        if (M2C_FIELD(arg0, f32 *, 0xD4) != 0.0f) {
            call_func_8000F228_FE28(0x257, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        } else {
            call_func_8000F198_FD98(0x257, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        }
        call_func_8021B3BC_5D694C(arg0, 0, 0x3E800000, 0);
        temp_v0 = M2C_FIELD(arg0, u16 *, 0xD0);
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) temp_v0;
        if ((s32) temp_v0 < 3) {
            M2C_FIELD(arg0, u16 *, 0xD0) = (u16) (temp_v0 + 1);
        } else {
            call_func_80220F04_5DC494(arg0, 0x3F800000);
            M2C_FIELD(arg1, s16 *, 0x16) = call_func_8021FB40_5DB0D0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
        }
        call_func_8021FE0C_5DB39C(arg0, 0, 0);
    }
}
