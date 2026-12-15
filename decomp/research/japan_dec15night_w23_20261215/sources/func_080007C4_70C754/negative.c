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
extern int func_0800008C_70C01C();
#define func_0800008C_70C01C ((int (*)())func_0800008C_70C01C)
extern int func_08000718_70C6A8();
#define func_08000718_70C6A8 ((int (*)())func_08000718_70C6A8)
extern int func_8000FF6C_10B6C();
#define func_8000FF6C_10B6C ((int (*)())func_8000FF6C_10B6C)
extern u8 *func_8001019C_10D9C();
#define func_8001019C_10D9C ((u8 *(*)())func_8001019C_10D9C)
extern u8 *func_8001036C_10F6C();
#define func_8001036C_10F6C ((u8 *(*)())func_8001036C_10F6C)
extern int func_800104B0_110B0();
#define func_800104B0_110B0 ((int (*)())func_800104B0_110B0)
extern void func_80011184_11D84();
#define func_80011184_11D84 ((void (*)())func_80011184_11D84)
extern int func_8001119C_11D9C();
#define func_8001119C_11D9C ((int (*)())func_8001119C_11D9C)
extern s32 func_80011560_12160();
#define func_80011560_12160 ((s32 (*)())func_80011560_12160)
extern s32 func_80014480_15080();
#define func_80014480_15080 ((s32 (*)())func_80014480_15080)
extern u8 *func_80034A78_35678();
#define func_80034A78_35678 ((u8 *(*)())func_80034A78_35678)
extern s32 D_080025E4_70E574;
extern s32 D_080025E8_70E578;
extern s32 g_system_ptr;
extern int func_080005D0_70C560;

u8 *func_080007C4_70C754(u8 *arg0, int arg1, s32 arg2, s32 arg3) {
    s32 temp_v0_2;
    s32 temp_v0_3;
    u8 *temp_s0;
    u8 *temp_v0;
    u8 *temp_v0_4;
    u8 *temp_v0_6;

    temp_v0 = func_80034A78_35678(arg0, &func_080005D0_70C560, 0x30);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_s0 = temp_v0 + 0x5C;
    func_8001119C_11D9C(temp_v0, 0);
    func_80011184_11D84(temp_v0, arg1, arg2);
    FIELD(temp_s0, int (**)(), 4) = func_08000718_70C6A8;
    func_8000FF6C_10B6C();
    func_0800008C_70C01C();
    temp_v0_2 = func_80011560_12160(temp_v0, arg3 + 1);
    FIELD(temp_s0, s32 *, 0x20) = temp_v0_2;
    if (temp_v0_2 == 0) {
        func_08000718_70C6A8(temp_v0);
        return 0;
    }
    temp_v0_3 = func_80014480_15080(g_system_ptr + 0xC7FA4, 0x1F4);
    FIELD(temp_s0, s32 *, 0x1C) = temp_v0_3;
    if (temp_v0_3 == 0) {
        func_08000718_70C6A8(temp_v0);
        return 0;
    }
    temp_v0_4 = func_8001019C_10D9C(temp_v0, 2, arg3 - 1);
    FIELD(temp_s0, u8 **, 0x30) = temp_v0_4;
    if (temp_v0_4 == (u8 *)-1) {
        func_08000718_70C6A8(temp_v0);
        return 0;
    }
    temp_v0_4 = FIELD(temp_v0, u8 **, 0x1C);
    FIELD(temp_v0_4, u8 *, 0xD) = 0xFF;
    FIELD(temp_v0_4, u8 *, 0xE) = 0xFF;
    FIELD(temp_v0_4, u8 *, 8) = (u8) ((FIELD(temp_v0_4, u8 *, 8) & 0xFF1F) | 0x40);
    FIELD(temp_v0_4, u8 *, 0xF) = 0xFF;
    FIELD(temp_v0_4, u8 *, 0x10) = 0xA0;
    temp_v0_6 = func_8001019C_10D9C(temp_v0, 5, arg3);
    FIELD(temp_s0, u8 **, 0x2C) = temp_v0_6;
    if (temp_v0_6 == (u8 *)-1) {
        func_08000718_70C6A8(temp_v0);
        return 0;
    }
    func_800104B0_110B0(FIELD(temp_s0, u8 **, 0x30), 0x70, 0x12, 0x20, 0x10, D_080025E8_70E578, 0x20, 0);
    func_800104B0_110B0(FIELD(temp_s0, u8 **, 0x30), 0x90, 0x13, 0x20, 0x10, D_080025E8_70E578, 0x20, 0);
    func_8001036C_10F6C(FIELD(temp_s0, u8 **, 0x30));
    func_800104B0_110B0(FIELD(temp_s0, u8 **, 0x2C), 0x77, 9, 0x38, 0x20, D_080025E4_70E574, 0, 0);
    func_8001036C_10F6C(FIELD(temp_s0, u8 **, 0x2C));
    return temp_v0;
}
