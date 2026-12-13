typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_800324D0_330D0[];
#define call_func_80032850_33450 ((void (*)(void *, float, float, float))func_800324D0_330D0)
extern f64 D_08000E40_6B1F10;

void func_08000000_6B10D0(s32 arg0, void *arg1) {
    struct {
        char header[0x1C];
        float vertical;
        char reserved[0x18];
        short hit;
        char tail[0xE];
    } contact;

    call_func_80032850_33450(&contact, M2C_FIELD(arg1, f32 *, 8), (f32) ((f64) M2C_FIELD(arg1, f32 *, 0xC) - D_08000E40_6B1F10), M2C_FIELD(arg1, f32 *, 0x10));
    if (!(contact.hit != 0)) {
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + contact.vertical);
    }
}
