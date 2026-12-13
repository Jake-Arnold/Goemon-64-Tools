typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80032850_33450[];
#define call_func_80032850_33450 ((void (*)(void *, float, float, float))func_80032850_33450)
extern unsigned char func_8021BC04_5D70D4[];
#define call_func_8021BC04_5D70D4 ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021BC04_5D70D4)
extern unsigned char func_8021D5AC_5D8A7C[];
#define call_func_8021D5AC_5D8A7C ((void (*)(void *, M2C_UNK, f32, f32, f32, f32))func_8021D5AC_5D8A7C)
extern unsigned char func_802268A8_5E1D78[];
#define call_func_802268A8_5E1D78 ((void (*)(void *))func_802268A8_5E1D78)
extern f32 D_0800899C_6C80EC;

void func_08000108_6BF858(void *arg0, void *arg1) {
    struct {
        char header[0x1C];
        float vertical;
        char reserved[0x18];
        short hit;
        char tail[0xE];
    } contact;
    int temp_v0;

    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        call_func_80032850_33450(&contact, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10));
        if (contact.hit != 0) {
            M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + contact.vertical);
        }
    }
    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD1);
    if (temp_v0 == 2) {
        call_func_8021BC04_5D70D4(arg0, 0x3DA3D70A, 0x41000000);
    } else if (temp_v0 == 2) {
        call_func_802268A8_5E1D78(arg0);
    }
    call_func_8021D5AC_5D8A7C(arg0, 0x3F000000, D_0800899C_6C80EC, D_0800899C_6C80EC, D_0800899C_6C80EC, 16.0f);
}
