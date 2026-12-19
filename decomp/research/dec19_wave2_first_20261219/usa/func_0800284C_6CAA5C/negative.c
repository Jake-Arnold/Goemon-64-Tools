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
typedef void (*Callback)();
#define NULL ((void *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern void func_8000F420_10020(s32, s32 *, u8 *, s32);
extern s32 func_800141C4_14DC4(s32);
extern s32 func_80029E08_2AA08(f32, f32, f32);
extern void func_80034ED4_35AD4();
extern u8 *func_802171A8_5D2678(u8 *, Callback, s32);
extern s32 func_8021BB04_5D6FD4(u8 *, s32, s32, f32);
extern u8 *func_8021DDE8_5D92B8(u8 *, Callback, s32, f32, f32, f32, s32);
extern s32 D_8020CBF0_5C8B00;
extern void func_08002B30_6CAD40();
extern void func_08002C74_6CAE84();

void func_0800284C_6CAA5C(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;
    u8 *temp_v1;

    FIELD(arg0, s32 *, 0x60) = 0x4006E1;
    temp_v0 = (*func_802171A8_5D2678)(arg0, &func_08002B30_6CAD40, 8);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1F;
        FIELD(temp_v0, s32 *, 0x2C) = (*func_800141C4_14DC4)(0x1F);
        temp_v1 = FIELD(temp_v0, u8 **, 0x18);
        FIELD(temp_v1, f32 *, 8) = (f32) FIELD(arg0, f32 *, 0xD4);
        FIELD(temp_v1, f32 *, 0xC) = (f32) FIELD(arg0, f32 *, 0xEC);
        FIELD(temp_v1, f32 *, 0x10) = (f32) FIELD(arg0, f32 *, 0xE8);
    }
    FIELD(arg0, f32 *, 0xD4) = (f32) FIELD(arg1, f32 *, 8);
    FIELD(arg0, f32 *, 0xEC) = (f32) FIELD(arg1, f32 *, 0xC);
    FIELD(arg0, f32 *, 0xE8) = (f32) FIELD(arg1, f32 *, 0x10);
    if (((*func_8021BB04_5D6FD4)(arg0, FIELD(arg0, s32 *, 0xE0), FIELD(arg0, s32 *, 0xE4), 8.0f) == 0) || ((*func_80029E08_2AA08)(FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10)) != 0) || (FIELD(arg0, s32 *, 0x68) & 0x200)) {
        u8 *temp_v0_2;
        (*func_8000F420_10020)(0x106, &D_8020CBF0_5C8B00, arg1, 0x44960000);
        temp_v0_2 = (*func_8021DDE8_5D92B8)(arg0, &func_08002C74_6CAE84, 1, 0.0f, 0.0f, 0.0f, 0);
        if (temp_v0_2 != NULL) {
            FIELD(temp_v0_2, s16 *, 0x28) = 0x1F;
            FIELD(temp_v0_2, s32 *, 0x2C) = (*func_800141C4_14DC4)(0x1F);
            FIELD(temp_v0_2, s32 *, 0xE8) = (s32) (FIELD(temp_v0_2, s32 *, 0xE8) | 0x80);
        }
        temp_v0_2 = (*func_8021DDE8_5D92B8)(arg0, &func_08002C74_6CAE84, 1, 0.0f, 0.0f, 0.0f, 0);
        if (temp_v0_2 != NULL) {
            FIELD(temp_v0_2, s16 *, 0x28) = 0x1F;
            FIELD(temp_v0_2, s32 *, 0x2C) = (*func_800141C4_14DC4)(0x1F);
            FIELD(temp_v0_2, s32 *, 0xE8) = (s32) (FIELD(temp_v0_2, s32 *, 0xE8) | 0x100);
        }
        (*func_80034ED4_35AD4)();
    }
}
