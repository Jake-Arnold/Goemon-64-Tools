typedef void (*Callback)();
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
extern s32 D_08003278_6F7B98;
extern s32 g_system_ptr;
extern s32 func_08000034_6F4954();
#define call_func_08000034_6F4954 ((void (*)())(u32)func_08000034_6F4954)
extern void func_080005DC_6F4EFC();
extern void func_08000840_6F5160();
#define call_func_08000840_6F5160 ((void (*)())(u32)func_08000840_6F5160)
extern s32 func_8000FF6C_10B6C();
#define call_func_8000FF6C_10B6C ((void (*)())(u32)func_8000FF6C_10B6C)
extern s32 func_8001019C_10D9C();
#define call_func_8001019C_10D9C ((u8 * (*)())(u32)func_8001019C_10D9C)
extern s32 func_8001036C_10F6C();
#define call_func_8001036C_10F6C ((void (*)())(u32)func_8001036C_10F6C)
extern s32 func_800104B0_110B0();
#define call_func_800104B0_110B0 ((s32 (*)())(u32)func_800104B0_110B0)
extern s32 func_80011184_11D84();
#define call_func_80011184_11D84 ((void (*)())(u32)func_80011184_11D84)
extern s32 func_8001119C_11D9C();
#define call_func_8001119C_11D9C ((void (*)())(u32)func_8001119C_11D9C)
extern s32 func_80011560_12160();
#define call_func_80011560_12160 ((s32 (*)())(u32)func_80011560_12160)
extern s32 func_80014480_15080();
#define call_func_80014480_15080 ((s32 (*)())(u32)func_80014480_15080)
extern s32 func_80034A78_35678();
#define call_func_80034A78_35678 ((u8 * (*)())(u32)func_80034A78_35678)

u8 *func_080008F4_6F5214(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0_2;
    s32 temp_v0_3;
    u8 *temp_s0;
    u8 *temp_v0;
    u8 *temp_v0_4;
    u8 *temp_v0_5;

    temp_v0 = call_func_80034A78_35678(arg0, func_080005DC_6F4EFC, 0x2A);
    if (temp_v0 == NULL) {
        return NULL;
    }
    temp_s0 = temp_v0 + 0x5C;
    call_func_8001119C_11D9C(temp_v0, 0);
    call_func_80011184_11D84(temp_v0, arg1, arg2);
    FIELD(temp_s0, Callback *, 0x4) = func_08000840_6F5160;
    call_func_8000FF6C_10B6C();
    call_func_08000034_6F4954();
    temp_v0_2 = call_func_80011560_12160(temp_v0, arg3 + 1);
    FIELD(temp_s0, s32 *, 0x20) = temp_v0_2;
    if (temp_v0_2 == 0) {
        call_func_08000840_6F5160(temp_v0);
        return NULL;
    }
    temp_v0_3 = call_func_80014480_15080(g_system_ptr + 0xC7FA4, 0x1F4);
    FIELD(temp_s0, u8 * *, 0x1C) = temp_v0_3;
    if (temp_v0_3 == 0) {
        call_func_08000840_6F5160(temp_v0);
        return NULL;
    }
    temp_v0_4 = call_func_8001019C_10D9C(temp_v0, 2, arg3 - 1);
    FIELD(temp_s0, u8 * *, 0x34) = temp_v0_4;
    if (temp_v0_4 == (u8 *)-1) {
        call_func_08000840_6F5160(temp_v0);
        return NULL;
    }
    temp_v0_5 = FIELD(temp_v0, u8 * *, 0x1C);
    FIELD(temp_v0_5, u8 *, 0xD) = 0xFF;
    FIELD(temp_v0_5, u8 *, 0xE) = 0xFF;
    FIELD(temp_v0_5, u8 *, 0x8) = (u8) ((FIELD(temp_v0_5, u8 *, 0x8) & 0xFF1F) | 0x40);
    FIELD(temp_v0_5, u8 *, 0xF) = 0xFF;
    FIELD(temp_v0_5, u8 *, 0x10) = 0xA0;
    temp_v0_4 = call_func_8001019C_10D9C(temp_v0, 8, arg3);
    FIELD(temp_s0, u8 * *, 0x30) = temp_v0_4;
    if (temp_v0_4 == (u8 *)-1) {
        call_func_08000840_6F5160(temp_v0);
        return NULL;
    }
    call_func_800104B0_110B0(FIELD(temp_s0, u8 * *, 0x34), 0x70, 0x13, 0x20, 0x10, D_08003278_6F7B98, 0x20, 0);
    call_func_800104B0_110B0(FIELD(temp_s0, u8 * *, 0x34), 0x90, 0x13, 0x20, 0x10, D_08003278_6F7B98, 0x20, 0);
    call_func_8001036C_10F6C(FIELD(temp_s0, u8 * *, 0x34));
    return temp_v0;
}
