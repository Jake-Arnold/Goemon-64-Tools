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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern s32 func_8003521C_35E1C();
#define call_func_80034E8C_35A8C ((M2C_UNK  (*)(M2C_UNK *))(u32)func_8003521C_35E1C)
extern s32 func_80216DF8_5D22C8();
#define call_func_8021BB68_5D70F8 ((M2C_UNK  (*)(u8 *, M2C_UNK))(u32)func_80216DF8_5D22C8)
extern s32 func_80218D7C_5D424C();
#define call_func_8021DAEC_5D907C ((M2C_UNK  (*)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK))(u32)func_80218D7C_5D424C)
extern s32 func_80218DA8_5D4278();
#define call_func_8021DB18_5D90A8 ((M2C_UNK  (*)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK))(u32)func_80218DA8_5D4278)
extern s32 func_8021927C_5D474C();
#define call_func_8021DFEC_5D957C ((M2C_UNK  (*)(u8 *))(u32)func_8021927C_5D474C)
extern s32 func_8021929C_5D476C();
#define call_func_8021E00C_5D959C ((M2C_UNK  (*)(u8 *))(u32)func_8021929C_5D476C)
extern s32 func_802192B4_5D4784();
#define call_func_8021E024_5D95B4 ((s32  (*)(M2C_UNK))(u32)func_802192B4_5D4784)
extern s32 func_80219E70_5D5340();
#define call_func_8021EBE0_5DA170 ((void  (*)(u8 *, M2C_UNK, M2C_UNK))(u32)func_80219E70_5D5340)
extern s32 func_8021A26C_5D573C();
#define call_func_8021EFDC_5DA56C ((s32  (*)(u8 *, M2C_UNK, M2C_UNK, s32, s32))(u32)func_8021A26C_5D573C)
extern s32 func_8021A310_5D57E0();
#define call_func_8021F080_5DA610 ((M2C_UNK  (*)(u8 *))(u32)func_8021A310_5D57E0)
extern s32 func_8021B424_5D68F4();
#define call_func_80220194_5DB724 ((M2C_UNK  (*)(u8 *, u16, f32))(u32)func_8021B424_5D68F4)
extern s32 func_8021B988_5D6E58();
#define call_func_802206F8_5DBC88 ((M2C_UNK  (*)(u8 *, s32, f32, s32, f32))(u32)func_8021B988_5D6E58)
extern f64 D_0800C3C0_6BF660;
extern f32 D_0800C3C8_6BF668;
extern u8 *D_801FC60C_5B851C;
extern M2C_UNK func_08004ED0_6B8170;
extern M2C_UNK func_08005B1C_6B8DBC;

void func_080049A4_6B7C44(u8 *arg0, u8 *arg1) {
    s32 temp_v0;
    f32 scale;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xEC);
    if (temp_v0 & 1) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0x80, 0x80, 0, 0) | 0x20000000);
        call_func_8021DAEC_5D907C(arg0, 0xA0, 0xA0, -0x50);
        call_func_8021DB18_5D90A8(arg0, 0x190, 0, 0);
        M2C_FIELD(arg0, M2C_UNK **, 0x90) = &func_08005B1C_6B8DBC;
        M2C_FIELD(arg0, s8 *, 0x8D) = 0x14;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x200EE1;
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x8000);
        call_func_8021DFEC_5D957C(arg0);
        if (M2C_FIELD(arg0, s32 *, 0xE8) & 0x40) {
            call_func_8021E00C_5D959C(arg0);
        }
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xC8;
        call_func_802206F8_5DBC88(arg0, M2C_FIELD(D_801FC60C_5B851C, s32 *, 8), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC) + 10.0f, M2C_FIELD(D_801FC60C_5B851C, s32 *, 0x10), 1.0f);
    } else if (temp_v0 & 2) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0x80, 0, 0, 0x80) | 0x20000000);
        call_func_8021DAEC_5D907C(arg0, 0xA0, 0xA0, -0x50);
        call_func_8021DB18_5D90A8(arg0, 0x190, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x200EE1;
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x8000);
        call_func_8021DFEC_5D957C(arg0);
        if (M2C_FIELD(arg0, s32 *, 0xE8) & 0x40) {
            call_func_8021E00C_5D959C(arg0);
        }
        call_func_802206F8_5DBC88(arg0, M2C_FIELD(D_801FC60C_5B851C, s32 *, 8), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC) + 10.0f, M2C_FIELD(D_801FC60C_5B851C, s32 *, 0x10), 2.0f);
    } else if (temp_v0 & 4) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0x80, 0, 0x80, 0) | 0x20000000);
        call_func_8021DAEC_5D907C(arg0, 0xA0, 0xA0, -0x50);
        call_func_8021DB18_5D90A8(arg0, 0x190, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x200EE1;
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x8000);
        call_func_8021DFEC_5D957C(arg0);
        if (M2C_FIELD(arg0, s32 *, 0xE8) & 0x40) {
            call_func_8021E00C_5D959C(arg0);
        }
        call_func_802206F8_5DBC88(arg0, M2C_FIELD(D_801FC60C_5B851C, s32 *, 8), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC) + 10.0f, M2C_FIELD(D_801FC60C_5B851C, s32 *, 0x10), 4.0f);
    } else if (temp_v0 & 8) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0x80, 0x80, 0x80, 0) | 0x20000000);
        call_func_8021DAEC_5D907C(arg0, 0xA0, 0xA0, -0x50);
        call_func_8021DB18_5D90A8(arg0, 0x190, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x60) = 0xA00EE1;
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x8000);
        M2C_FIELD(arg0, s8 *, 0x75) = 0xA;
        M2C_FIELD(arg0, f32 *, 0x7C) = 3.0f;
        call_func_80220194_5DB724(arg0, M2C_FIELD(arg0, u16 *, 0x88), (f32) (((f64) (f32) call_func_8021E024_5D95B4(0xC) / 10.0) + D_0800C3C0_6BF660));
    } else if (temp_v0 & 0x10) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0x80, 0x80, 0, 0) | 0x20000000);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
        call_func_8021DB18_5D90A8(arg0, 0x28, 0, 0);
    }
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xCB;
    call_func_8021BB68_5D70F8(arg0, 7);
    call_func_8021F080_5DA610(arg0);
    call_func_8021EBE0_5DA170(arg0, 0x14, 0); scale = D_0800C3C8_6BF668;
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x12C;
    call_func_80034E8C_35A8C(&func_08004ED0_6B8170);
}
