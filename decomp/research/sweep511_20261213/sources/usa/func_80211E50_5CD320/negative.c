typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_80034ED4_35AD4(void *);                /* extern */
M2C_UNK func_80219E08_5D52D8(void *, f32);          /* extern */
extern void func_8021A26C_5D573C(void *, int, int, int, int);
extern f64 D_80239F00_5F53D0;
extern f64 D_80239F08_5F53D8;

void func_80211E50_5CD320(void *arg0, void *arg1) {
    f64 temp_f0;

    M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 0x80);
    M2C_FIELD(arg0, u8 *, 0xD0) -= 10;
    func_8021A26C_5D573C(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0, 0, 0);
    temp_f0 = (f64) M2C_FIELD(arg0, f32 *, 0xD4);
    if (!(temp_f0 < D_80239F00_5F53D0)) {
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) (temp_f0 + D_80239F08_5F53D8);
        func_80219E08_5D52D8(arg0, M2C_FIELD(arg0, f32 *, 0xD4));
    }
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        func_80034ED4_35AD4(arg0);
    }
}
