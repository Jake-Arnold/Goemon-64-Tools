typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80023B54_24754[];
#define call_func_80023B54_24754 ((s32 (*)(u16))func_80023B54_24754)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_80038808_39408[];
#define call_func_80038808_39408 ((void (*)(M2C_UNK))func_80038808_39408)
extern unsigned char func_8022398C_5DEF1C[];
#define call_func_8022398C_5DEF1C ((void (*)(void *, float, float, float, int))func_8022398C_5DEF1C)
extern M2C_UNK func_080036E0_6C78A0;

void func_08003418_6C75D8(void *arg0, M2C_UNK arg1) {
    u8 temp_v0;

    if (call_func_80023B54_24754(M2C_FIELD(arg0, u16 *, 0xD4)) != 0) {
        call_func_80038808_39408(0x154);
        temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
        if (temp_v0 == 0) {
            call_func_8022398C_5DEF1C(arg0, -115.0f, -45.0f, 0.0f, 0x77);
        } else if (temp_v0 == 1) {
            call_func_8022398C_5DEF1C(arg0, -105.0f, -55.0f, 0.0f, 0x78);
        } else if (temp_v0 == 2) {
            call_func_8022398C_5DEF1C(arg0, -95.0f, -65.0f, 0.0f, 0x78);
        } else if (temp_v0 == 3) {
            call_func_8022398C_5DEF1C(arg0, -85.0f, -75.0f, 0.0f, 0x78);
        } else if (temp_v0 == 4) {
            call_func_8022398C_5DEF1C(arg0, -75.0f, -85.0f, 0.0f, 0x78);
        } else if (temp_v0 == 5) {
            call_func_8022398C_5DEF1C(arg0, -65.0f, -95.0f, 0.0f, 0x78);
        } else if (temp_v0 == 6) {
            call_func_8022398C_5DEF1C(arg0, 90.0f, -150.0f, 150.0f, 0x78);
        } else if (temp_v0 == 7) {
            call_func_8022398C_5DEF1C(arg0, 68.0f, -130.0f, 150.0f, 0x78);
        } else if (temp_v0 == 8) {
            call_func_8022398C_5DEF1C(arg0, 46.0f, -110.0f, 150.0f, 0x78);
        } else if (temp_v0 == 9) {
            call_func_8022398C_5DEF1C(arg0, 24.0f, -90.0f, 150.0f, 0x78);
        } else if (temp_v0 == 0xA) {
            call_func_8022398C_5DEF1C(arg0, 2.0f, -70.0f, 150.0f, 0x78);
        } else if (temp_v0 == 0xB) {
            call_func_8022398C_5DEF1C(arg0, -20.0f, -50.0f, 150.0f, 0x78);
        }
        call_func_80034E8C_35A8C(&func_080036E0_6C78A0);
    }
}
