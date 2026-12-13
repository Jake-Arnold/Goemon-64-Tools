typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void func_80014218_14E18(void *);
extern void func_8003521C_35E1C(void *);
extern M2C_UNK D_8006D920_6E520;
extern unsigned short D_80231F80_5ED450[];
extern int D_80231FC4_5ED494[];
extern M2C_UNK D_80237B58_5F3028;
extern M2C_UNK func_80213F14_5CF3E4;

void func_80213F20_5CF3F0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0x1C) = 10.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 10.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 10.0f;
    M2C_FIELD(arg1, s32 *, 0x2C) = (s32) D_80231FC4_5ED494[M2C_FIELD(arg0, s32 *, 0xD0)];
    M2C_FIELD(arg1, u16 *, 0x34) = (u16) D_80231F80_5ED450[M2C_FIELD(arg0, s32 *, 0xD0)];
    M2C_FIELD(arg1, s16 *, 0x3C) = 0x180;
    M2C_FIELD(arg1, s16 *, 0x44) = 0x152;
    func_80014218_14E18(arg1);
    if (M2C_FIELD(arg0, s32 *, 0xD4) == 0) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_80237B58_5F3028 | 0x40000000);
    } else {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_8006D920_6E520 | 0x40000000);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x21;
    func_8003521C_35E1C(&func_80213F14_5CF3E4);
}
