typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

s32 func_80034E8C_35A8C(void (*)(void));
s32 func_80038838_39438(s32);
s32 func_801D6CEC_60176C(s32, s32, s32, u16, s32);
extern f32 D_802139E0_63E460;
extern void func_801F3D34_61E7B4(void);

void func_801F3BE4_61E664(u8 *arg0, s32 arg1) {
    f32 temp_f0;
    f32 var_f2;

    FIELD(arg0, f32 *, 0x94) = (f32) (FIELD(arg0, f32 *, 0x94) + 4.0f);
    temp_f0 = FIELD(arg0, f32 *, 0x94);
    if (temp_f0 >= 255.0f) {
        var_f2 = 255.0f;
    } else {
        var_f2 = temp_f0;
    }
    func_801D6CEC_60176C(0xFF, 0xFF, 0xFF, (u16) var_f2, 0xA);
    if (FIELD(arg0, f32 *, 0x94) == 240.0f) {
        func_80038838_39438(0x182);
    }
    if (D_802139E0_63E460 < FIELD(arg0, f32 *, 0x94)) {
        func_80034E8C_35A8C(&func_801F3D34_61E7B4);
    }
}
