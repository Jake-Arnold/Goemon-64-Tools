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

void func_080004FC_6AF90C(u8 *, u32);
extern u8 func_8001B5AC_1C1AC[];
#define call_func_8001B5AC_1C1AC ((s32 (*)(u8 *))func_8001B5AC_1C1AC)
extern u8 func_80219E08_5D52D8[];
#define call_func_80219E08_5D52D8 ((s32 (*)(u8 *, s32))func_80219E08_5D52D8)
extern u8 func_80221C0C_5DD0DC[];
#define call_func_80221C0C_5DD0DC ((void (*)(u8 *, s32, f32, s32))func_80221C0C_5DD0DC)
extern u8 *D_801FC60C_5B851C;

void func_080006B8_6AFAC8(u8 *arg0, u8 *arg1) {
    s32 temp_v0;
    u8 *temp_s0;
    u8 *temp_s0_2;
    u8 *temp_s0_3;

    temp_v0 = FIELD(arg0, s32 *, 0xE0);
    temp_s0 = (u8 *)((u32)arg0 - 0xFFFFFF30U);
    switch (temp_v0) {
    case 0:
        FIELD(temp_s0, s32 *, 0x14) = (s32) (FIELD(arg0, s32 *, 0xD8) != 0);
        func_080004FC_6AF90C(arg0, 0x10000660);
        call_func_80221C0C_5DD0DC(arg0, FIELD(temp_s0, s32 *, 0x14), 0.0f, 0);
        call_func_80219E08_5D52D8(arg0, 0x3F666666);
        FIELD(temp_s0, f32 *, 0) = (f32) FIELD(arg1, f32 *, 8);
        FIELD(temp_s0, f32 *, 4) = (f32) FIELD(arg1, f32 *, 0xC);
        FIELD(temp_s0, f32 *, 8) = (f32) FIELD(arg1, f32 *, 0x10);
        FIELD(temp_s0, s32 *, 0x10)++;
        return;
    case 1:
        if (!(FIELD(D_801FC60C_5B851C, f32 *, 8) >= 50.0f)) {
            call_func_8001B5AC_1C1AC(arg1);
            FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 1);
            temp_s0_2 = (u8 *)((u32)arg0 - 0xFFFFFF30U);
            call_func_80221C0C_5DD0DC(arg0, FIELD(temp_s0_2, s32 *, 0x14), 0.1f, 1);
            FIELD(temp_s0_2, s32 *, 0x18) = (s32) FIELD(temp_s0_2, s32 *, 0x14);
            FIELD(temp_s0_2, s32 *, 0x10) += 2;
            return;
        }
    case 3:
        return;
    case 2:
        temp_s0_3 = (u8 *)((u32)arg0 - 0xFFFFFF30U);
        if (FIELD(arg1, u8 *, 0x7C) & 2) {
            FIELD(temp_s0_3, s32 *, 0x18)++;
            if ((FIELD(temp_s0_3, s32 *, 0x14) + 4) == FIELD(temp_s0_3, s32 *, 0x18)) {
                FIELD(temp_s0_3, s32 *, 0x10) = (s32) (FIELD(temp_s0_3, s32 *, 0x10) + 1);
                return;
            }
            call_func_80221C0C_5DD0DC(arg0, FIELD(temp_s0_3, s32 *, 0x18), 0.1f, 0);
            FIELD(arg1, f32 *, 8) = (f32) (FIELD(FIELD(temp_s0_3, u8 **, 0xC), f32 *, 0) / 10.0f + FIELD(temp_s0_3, f32 *, 0));
            FIELD(arg1, f32 *, 0xC) = (f32) (FIELD(FIELD(temp_s0_3, u8 **, 0xC), f32 *, 4) / 10.0f + FIELD(temp_s0_3, f32 *, 4));
            FIELD(arg1, f32 *, 0x10) = (f32) (FIELD(FIELD(temp_s0_3, u8 **, 0xC), f32 *, 8) / 10.0f + FIELD(temp_s0_3, f32 *, 8));
            FIELD(temp_s0_3, u8 **, 0xC) = (u8 *) (FIELD(temp_s0_3, u8 **, 0xC) + 0xC);
        }
        break;
    }
}
