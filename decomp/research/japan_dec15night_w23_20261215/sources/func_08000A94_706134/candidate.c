typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
extern u8 D_80162420_163020[];
extern s32 D_802119E0_5CD9B0;
extern void func_080007FC_705E9C();
extern f32 func_80003D40_4940();
#define call_func_80003D40_4940 ((f32 (*)())func_80003D40_4940)
extern f32 func_80003DD0_49D0();
#define call_func_80003DD0_49D0 ((f32 (*)())func_80003DD0_49D0)
extern void func_8000F1E0_FDE0();
#define call_func_8000F1E0_FDE0 ((void (*)())func_8000F1E0_FDE0)
extern s32 func_8001CF24_1DB24();
#define call_func_8001CF24_1DB24 ((s32 (*)())func_8001CF24_1DB24)
extern s32 func_8001D694_1E294();
#define call_func_8001D694_1E294 ((s32 (*)())func_8001D694_1E294)
extern s32 func_80023CF8_248F8();
#define call_func_80023CF8_248F8 ((s32 (*)())func_80023CF8_248F8)
extern void func_80034E8C_35A8C();
#define call_func_80034E8C_35A8C ((void (*)())func_80034E8C_35A8C)
extern s32 func_8021FB40_5DB0D0(f32, f32);
#define call_func_8021FB40_5DB0D0 ((s32 (*)(f32, f32))func_8021FB40_5DB0D0)

void func_08000A94_706134(u8 *arg0, u8 *arg1) {
    f32 v[3];
    u16 a[3];
    u16 sp52;
    u32 pad[6];
    u16 temp_v0;

    temp_v0 = FIELD(arg0, u16 *, 0x8A);
    if (temp_v0 != 0) {
        FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    }
    if (FIELD(arg0, s32 *, 0x68) & 1) {
        if (FIELD(D_80162420_163020, u16 *, 0x184) == FIELD(arg0, u16 *, 0xD0)) {
            FIELD(D_80162420_163020, u16 *, 0x184) = (u16) (FIELD(D_80162420_163020, u16 *, 0x184) + 1);
            FIELD(D_80162420_163020, u16 *, 0x186) = (u16) (FIELD(D_80162420_163020, u16 *, 0x186) + 4);
            call_func_8000F1E0_FDE0(0x24F, &D_802119E0_5CD9B0, arg1, 0x43C80000);
            if ((s32) FIELD(D_80162420_163020, u16 *, 0x184) >= 9) {
                call_func_80023CF8_248F8(0);
            }
            call_func_80034E8C_35A8C(func_080007FC_705E9C);
            return;
        }
        FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) & ~1);
    }
    sp52 = (call_func_8021FB40_5DB0D0(FIELD(arg0, f32 *, 0x78), FIELD(arg0, f32 *, 0x80)) + 0x100) & 0x3FF;
    v[0] = call_func_80003D40_4940(sp52);
    v[1] = 0.0f;
    v[2] = call_func_80003DD0_49D0(sp52);
    call_func_8001CF24_1DB24(v);
    call_func_8001D694_1E294(a, v, 0, FIELD(arg0, u16 *, 0xD6), 0);
    FIELD(arg1, u16 *, 0x14) = a[0];
    FIELD(arg1, u16 *, 0x16) = a[1];
    FIELD(arg1, u16 *, 0x18) = a[2];
    FIELD(arg0, u16 *, 0xD6) = (u16) (FIELD(arg0, u16 *, 0xD6) + 0x10);
    if (FIELD(arg1, f32 *, 0x10) < -235.0f) {
        FIELD(arg1, f32 *, 0x10) = -235.0f;
        FIELD(arg0, f32 *, 0x80) = (f32) -FIELD(arg0, f32 *, 0x80);
    }
    if (FIELD(arg1, f32 *, 0x10) > 235.0f) {
        FIELD(arg1, f32 *, 0x10) = 235.0f;
        FIELD(arg0, f32 *, 0x80) = (f32) -FIELD(arg0, f32 *, 0x80);
    }
    if (FIELD(arg1, f32 *, 8) < -65.0f) {
        FIELD(arg1, f32 *, 8) = -65.0f;
        FIELD(arg0, f32 *, 0x78) = (f32) -FIELD(arg0, f32 *, 0x78);
    }
    if (FIELD(arg1, f32 *, 8) > 255.0f) {
        FIELD(arg1, f32 *, 8) = 255.0f;
        FIELD(arg0, f32 *, 0x78) = (f32) -FIELD(arg0, f32 *, 0x78);
    }
}
