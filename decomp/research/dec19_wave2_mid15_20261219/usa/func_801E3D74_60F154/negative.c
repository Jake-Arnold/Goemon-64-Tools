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

#define NULL ((u8 *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
s32 func_8000E4E4_F0E4(f32, f32, f32, f32, f32 *, f32 *, f32 *);
extern f64 D_8020DCE0_6390C0;
extern u8 *D_8020EED0_63A2B0;

void func_801E3D74_60F154(u8 *arg0, u8 *arg1) {
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    s32 gap0, gap1, gap2;
    u8 *temp_v0 = D_8020EED0_63A2B0 + 0xA0;

    sp4C = FIELD(temp_v0, f32 *, 0);
    sp48 = FIELD(temp_v0, f32 *, 4);
    sp44 = FIELD(temp_v0, f32 *, 8);
    func_8000E4E4_F0E4(230.0f, FIELD(temp_v0, f32 *, 0xC), FIELD(temp_v0, f32 *, 0x10), FIELD(temp_v0, f32 *, 0x14), &sp4C, &sp48, &sp44);
    FIELD(arg0, f32 *, 0x94) = (f32) ((f64) FIELD(arg0, f32 *, 0x94) + D_8020DCE0_6390C0);
    if (FIELD(D_8020EED0_63A2B0, u8 *, 0x2C1) == 0) {
        if (sp48 <= -80.0) {
            sp48 = -80.0f;
        }
        if (sp48 >= 80.0) {
            sp48 = 80.0f;
        }
        FIELD(arg1, f32 *, 0x18) = (f32) ((f64) -sp48 + 40.0);
        FIELD(arg1, f32 *, 0x14) = (f32) ((f64) FIELD(arg0, f32 *, 0x94) + (160.0 + (f64) sp4C));
        return;
    }
    if (sp48 <= -40.0) {
        sp48 = -40.0f;
    }
    if (sp48 >= 40.0) {
        sp48 = 40.0f;
    }
    FIELD(arg1, f32 *, 0x18) = (f32) ((f64) -sp48 + 40.0);
    FIELD(arg1, f32 *, 0x14) = (f32) ((f64) FIELD(arg0, f32 *, 0x94) + (160.0 + (f64) sp4C));
}
