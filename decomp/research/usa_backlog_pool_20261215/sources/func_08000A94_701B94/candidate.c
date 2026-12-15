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
extern u8 D_8015CC30_15D830[];
extern s32 D_8020CBF0_5C8B00;
extern u8 func_080007FC_7018FC[];
extern u8 func_80003E10_4A10[];
#define call_func_80003E10_4A10 ((f32 (*)())func_80003E10_4A10)
extern u8 func_80003EA0_4AA0[];
#define call_func_80003EA0_4AA0 ((f32 (*)())func_80003EA0_4AA0)
extern u8 func_8000F420_10020[];
#define call_func_8000F420_10020 ((void (*)())func_8000F420_10020)
extern u8 func_8001D394_1DF94[];
#define call_func_8001D394_1DF94 ((s32 (*)())func_8001D394_1DF94)
extern u8 func_8001DB04_1E704[];
#define call_func_8001DB04_1E704 ((s32 (*)())func_8001DB04_1E704)
extern u8 func_80024038_24C38[];
#define call_func_80024038_24C38 ((s32 (*)())func_80024038_24C38)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)())func_8003521C_35E1C)
extern u8 func_8021ADD0_5D62A0[];
#define call_func_8021ADD0_5D62A0 ((s32 (*)(f32, f32))func_8021ADD0_5D62A0)

void func_08000A94_701B94(u8 *arg0, u8 *arg1) {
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
        if (FIELD(D_8015CC30_15D830, u16 *, 0x184) == FIELD(arg0, u16 *, 0xD0)) {
            FIELD(D_8015CC30_15D830, u16 *, 0x184) = (u16) (FIELD(D_8015CC30_15D830, u16 *, 0x184) + 1);
            FIELD(D_8015CC30_15D830, u16 *, 0x186) = (u16) (FIELD(D_8015CC30_15D830, u16 *, 0x186) + 4);
            call_func_8000F420_10020(0x24F, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
            if ((s32) FIELD(D_8015CC30_15D830, u16 *, 0x184) >= 9) {
                call_func_80024038_24C38(0);
            }
            call_func_8003521C_35E1C(func_080007FC_7018FC);
            return;
        }
        FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) & ~1);
    }
    sp52 = (call_func_8021ADD0_5D62A0(FIELD(arg0, f32 *, 0x78), FIELD(arg0, f32 *, 0x80)) + 0x100) & 0x3FF;
    v[0] = call_func_80003E10_4A10(sp52);
    v[1] = 0.0f;
    v[2] = call_func_80003EA0_4AA0(sp52);
    call_func_8001D394_1DF94(v);
    call_func_8001DB04_1E704(a, v, 0, FIELD(arg0, u16 *, 0xD6), 0);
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
