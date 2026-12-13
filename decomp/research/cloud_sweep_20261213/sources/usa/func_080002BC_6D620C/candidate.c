typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_08000000_6D5F50();                     /* extern */
extern unsigned char func_8000F3D8_FFD8[];
#define call_func_8000F3D8_FFD8 ((void (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F3D8_FFD8)
extern unsigned char func_8000F468_10068[];
#define call_func_8000F468_10068 ((void (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F468_10068)
extern unsigned char func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern unsigned char func_802197D8_5D4CA8[];
#define call_func_802197D8_5D4CA8 ((s32 (*)(void *, M2C_UNK))func_802197D8_5D4CA8)
extern unsigned char func_8021ADD0_5D62A0[];
#define call_func_8021ADD0_5D62A0 ((s16 (*)(f32, f32))func_8021ADD0_5D62A0)
extern unsigned char func_8021B09C_5D656C[];
#define call_func_8021B09C_5D656C ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)
extern unsigned char func_8021C194_5D7664[];
#define call_func_8021C194_5D7664 ((void (*)(void *, M2C_UNK))func_8021C194_5D7664)
extern M2C_UNK D_8020CBF0_5C8B00;

void func_080002BC_6D620C(void *arg0, void *arg1) {
    u16 temp_v0;

    func_08000000_6D5F50();
    if ((call_func_802197D8_5D4CA8(arg0, 8) == 0) && !(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        if (M2C_FIELD(arg0, f32 *, 0xD4) != 0.0f) {
            call_func_8000F468_10068(0x257, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        } else {
            call_func_8000F3D8_FFD8(0x257, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        }
        call_func_8021664C_5D1B1C(arg0, 0, 0x3E800000, 0);
        temp_v0 = M2C_FIELD(arg0, u16 *, 0xD0);
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) temp_v0;
        if ((s32) temp_v0 < 3) {
            M2C_FIELD(arg0, u16 *, 0xD0) = (u16) (temp_v0 + 1);
        } else {
            call_func_8021C194_5D7664(arg0, 0x3F800000);
            M2C_FIELD(arg1, s16 *, 0x16) = call_func_8021ADD0_5D62A0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
        }
        call_func_8021B09C_5D656C(arg0, 0, 0);
    }
}
