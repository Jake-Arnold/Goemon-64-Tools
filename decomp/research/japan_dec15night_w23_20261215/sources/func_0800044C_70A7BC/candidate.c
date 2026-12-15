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

extern u8 func_0800008C_70A3FC[];
void func_080003A8_70A718(s32);
extern u8 func_8000FF6C_10B6C[];
#define call_func_800101AC_10DAC ((s32 (*)())func_8000FF6C_10B6C)
extern u8 func_8001019C_10D9C[];
#define call_func_800103DC_10FDC ((u8 *(*)())func_8001019C_10D9C)
extern u8 func_8001036C_10F6C[];
#define call_func_800105AC_111AC ((u8 *(*)())func_8001036C_10F6C)
extern u8 func_800104B0_110B0[];
#define call_func_800106F0_112F0 ((s32 (*)())func_800104B0_110B0)
extern u8 func_80011184_11D84[];
#define call_func_800115F8_121F8 ((void (*)())func_80011184_11D84)
extern u8 func_8001119C_11D9C[];
#define call_func_80011610_12210 ((s32 (*)())func_8001119C_11D9C)
extern u8 func_80011560_12160[];
#define call_func_800119D4_125D4 ((s32 (*)())func_80011560_12160)
extern u8 func_80014480_15080[];
#define call_func_800148F0_154F0 ((s32 (*)())func_80014480_15080)
extern u8 func_80034A78_35678[];
#define call_func_80034E08_35A08 ((u8 *(*)())func_80034A78_35678)
extern s32 D_08001C20_70BF90;
extern s32 D_08001C24_70BF94;
extern s32 g_system_ptr;
extern s32 func_080002B4_70A624;

u8 *func_0800044C_70A7BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 sp38;
    u32 sp34;
    s32 temp_v0_2;
    u8 *temp_s0;
    u8 *temp_v0;
    u8 *temp_v0_6;

    temp_v0 = call_func_80034E08_35A08(arg0, &func_080002B4_70A624, 0x2F);
    if (temp_v0 == NULL) {
        return NULL;
    }
    call_func_80011610_12210(temp_v0, 0);
    call_func_800115F8_121F8(temp_v0, arg1, arg2);
    temp_s0 = (u8 *)((u32)temp_v0 - 0xFFFFFFA4U);
    sp38 = (u32)func_080003A8_70A718;
    FIELD(temp_s0, u32 *, 4) = sp38;
    call_func_800101AC_10DAC();
    ((void (*)())func_0800008C_70A3FC)();
    temp_v0_2 = call_func_800119D4_125D4(temp_v0, arg3 + 1);
    FIELD(temp_s0, s32 *, 0x20) = temp_v0_2;
    if (temp_v0_2 == 0) {
        ((void (*)(s32))sp38)((s32)temp_v0);
        return NULL;
    }
    temp_v0_2 = call_func_800148F0_154F0(g_system_ptr + 0xC7FA4, 0x1F4);
    FIELD(temp_s0, s32 *, 0x1C) = temp_v0_2;
    if (temp_v0_2 == 0) {
        ((void (*)(s32))sp38)((s32)temp_v0);
        return NULL;
    }
    sp34 = (u32)call_func_800103DC_10FDC;
    temp_v0_6 = ((u8 *(*)())sp34)(temp_v0, 2, arg3 - 1, sp34);
    FIELD(temp_s0, u8 **, 0x2C) = temp_v0_6;
    if (temp_v0_6 == (u8 *)-1) {
        ((void (*)(s32))sp38)((s32)temp_v0);
        return NULL;
    }
    temp_v0_6 = FIELD(temp_v0, u8 **, 0x1C);
    FIELD(temp_v0_6, u8 *, 0xD) = 0xFF;
    FIELD(temp_v0_6, u8 *, 0xE) = 0xFF;
    FIELD(temp_v0_6, u8 *, 8) = (u8) ((FIELD(temp_v0_6, u8 *, 8) & 0xFF1F) | 0x40);
    FIELD(temp_v0_6, u8 *, 0xF) = 0xFF;
    FIELD(temp_v0_6, u8 *, 0x10) = 0xA0;
    temp_v0_6 = ((u8 *(*)())sp34)(temp_v0, 1, arg3, sp34);
    FIELD(temp_s0, u8 **, 0x28) = temp_v0_6;
    if (temp_v0_6 == (u8 *)-1) {
        ((void (*)(s32))sp38)((s32)temp_v0);
        return NULL;
    }
    sp38 = (u32)call_func_800106F0_112F0;
    ((s32 (*)())sp38)(FIELD(temp_s0, u8 **, 0x2C), 0x70, 0x13, 0x20, 0x10, D_08001C24_70BF94, 0x20, 0);
    ((s32 (*)())sp38)(FIELD(temp_s0, u8 **, 0x2C), 0x90, 0x13, 0x20, 0x10, D_08001C24_70BF94, 0x20, 0);
    sp34 = (u32)call_func_800105AC_111AC;
    ((u8 *(*)())sp34)(FIELD(temp_s0, u8 **, 0x2C));
    ((s32 (*)())sp38)(FIELD(temp_s0, u8 **, 0x28), 0x77, 9, 0x38, 0x20, D_08001C20_70BF90, 0, 0);
    ((u8 *(*)())sp34)(FIELD(temp_s0, u8 **, 0x28));
    return temp_v0;
}
