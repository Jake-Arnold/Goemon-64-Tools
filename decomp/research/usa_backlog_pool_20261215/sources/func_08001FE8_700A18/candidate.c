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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern void func_80034ED4_35AD4(void);
#define func_80034ED4_35AD4 ((void (*)(void))func_80034ED4_35AD4)
extern void func_80216E1C_5D22EC(u8 *, s32);
#define func_80216E1C_5D22EC ((void (*)(u8 *, s32))func_80216E1C_5D22EC)
extern s32 func_8021A26C_5D573C(u8 *, s32, s32, s32, s32);
#define func_8021A26C_5D573C ((s32 (*)(u8 *, s32, s32, s32, s32))func_8021A26C_5D573C)
extern f64 D_080026B8_7010E8;

void func_08001FE8_700A18(u8 *arg0, u8 *arg1) {
    u32 frame[1];
    u8 *temp_v1;

    temp_v1 = arg0 + 0xD0;
    switch (FIELD(temp_v1, s32 *, 0)) {
    case 0:
        FIELD(arg1, s32 *, 0x30) = (s32) (func_8021A26C_5D573C(arg0, 0xFF, 0, 0, 0) | 0x40000000 | 0x20000000);
        FIELD(arg0, s32 *, 0x60) = 0x220;
        FIELD(arg0, s16 *, 0x5E) = 0x7E;
        func_80216E1C_5D22EC(arg0, 8);
        FIELD(arg1, s16 *, 0x14) = 0;
        FIELD(arg1, u16 *, 0x16) = 0U;
        FIELD(arg1, s16 *, 0x18) = 0;
        FIELD(arg1, s8 *, 5) = 7;
        FIELD(temp_v1, s32 *, 4) = 0xFA;
        FIELD(temp_v1, f32 *, 8) = FIELD(arg0, f32 *, 0xC0) == 0.0f ? 0.5 : FIELD(arg0, f32 *, 0xC0);
        FIELD(temp_v1, s32 *, 0) = (s32) (FIELD(temp_v1, s32 *, 0) + 1);
        break;
    case 1:
        FIELD(arg1, u16 *, 0x16) = (u16) (FIELD(arg1, u16 *, 0x16) + 0x80);

        func_8021A26C_5D573C(arg0, FIELD(temp_v1, s32 *, 4), 0, 0, 0);

        if ((f64) FIELD(temp_v1, f32 *, 8) < 5.0) {
            FIELD(arg1, f32 *, 0x1C) = FIELD(arg1, f32 *, 0x20) = FIELD(arg1, f32 *, 0x24) = FIELD(temp_v1, f32 *, 8);
            FIELD(temp_v1, f32 *, 8) = (f32) ((f64) FIELD(temp_v1, f32 *, 8) * D_080026B8_7010E8);
            FIELD(temp_v1, s32 *, 4) = (s32) (FIELD(temp_v1, s32 *, 4) - 3);
            return;
        }
        func_80034ED4_35AD4();
        break;
    }
}
