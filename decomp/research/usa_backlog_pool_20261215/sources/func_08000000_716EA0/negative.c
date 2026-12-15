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
#define FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define NULL ((void *)0)

int func_08002604_7194A4();
int func_080028B4_719754();
s32 func_800148F0_154F0();
s32 func_800240DC_24CDC();
int func_80034ED4_35AD4();
int func_8003521C_35E1C();
int func_80218DA8_5D4278();
int func_80221A90_5DCF60();
int func_80221C0C_5DD0DC();
extern f32 D_08003634_71A4D4;
extern int func_080001DC_71707C;
extern s32 D_8015C5C8_15D1C8;

void func_08000000_716EA0(void *arg0, void *arg1) {
    f32 scale;
    s32 temp_v0;

    if ((((s32 (*)())func_800240DC_24CDC)(0x28) != 0) && (((s32 (*)())func_800240DC_24CDC)(0x31) == 0)) {
        ((int (*)())func_80034ED4_35AD4)();
        return;
    }
    temp_v0 = ((s32 (*)())func_800148F0_154F0)(D_8015C5C8_15D1C8 + 0xC7FA4, 0x14);
    FIELD(arg0, s32 *, 0xD0) = temp_v0;
    if (temp_v0 == 0) {
        ((int (*)())func_80034ED4_35AD4)();
        return;
    }
    if ((((s32 (*)())func_800240DC_24CDC)(0xA) != 0) || (((s32 (*)())func_800240DC_24CDC)(0x28) != 0)) {
        scale = D_08003634_71A4D4;
        FIELD(arg1, f32 *, 0x24) = scale;
        FIELD(arg1, f32 *, 0x20) = scale;
        FIELD(arg1, f32 *, 0x1C) = scale;
        FIELD(arg1, f32 *, 8) = -6.0f;
        FIELD(arg1, f32 *, 0xC) = 21.0f;
        FIELD(arg1, f32 *, 0x10) = -107.0f;
    }
    if ((((s32 (*)())func_800240DC_24CDC)(0x2A) != 0) || (((s32 (*)())func_800240DC_24CDC)(0x2B) != 0) || (((s32 (*)())func_800240DC_24CDC)(0x2C) != 0)) {
        func_08002604_7194A4(arg0);
    }
    func_080028B4_719754(arg0);
    FIELD(arg0, s16 *, 0x5E) = 0x290;
    ((int (*)())func_80221C0C_5DD0DC)(arg0, 0, 0x3E800000, 1);
    ((int (*)())func_80221A90_5DCF60)(arg0);
    FIELD(arg0, s8 *, 0x99) = 8;
    if ((((s32 (*)())func_800240DC_24CDC)(0xA) != 0) || (((s32 (*)())func_800240DC_24CDC)(0x28) != 0)) {
        ((int (*)())func_80218DA8_5D4278)(arg0, 0x1388, 0x64, 0);
        FIELD(arg0, s8 *, 0x6E) = 2;
    }
    ((int (*)())func_8003521C_35E1C)(&func_080001DC_71707C);
}
