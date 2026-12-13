typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void func_80013DA8_149A8(void *);
extern void func_80034E8C_35A8C(void *);
extern M2C_UNK D_80073400_74000;
extern unsigned short D_80236C70_5F2200[];
extern int D_80236CB4_5F2244[];
extern M2C_UNK D_8023C848_5F7DD8;
extern M2C_UNK func_80218CAC_5D423C;

void func_80218CB8_5D4248(void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0x1C) = 10.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 10.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 10.0f;
    M2C_FIELD(arg1, s32 *, 0x2C) = (s32) D_80236CB4_5F2244[M2C_FIELD(arg0, s32 *, 0xD0)];
    M2C_FIELD(arg1, u16 *, 0x34) = (u16) D_80236C70_5F2200[M2C_FIELD(arg0, s32 *, 0xD0)];
    M2C_FIELD(arg1, s16 *, 0x3C) = 0x180;
    M2C_FIELD(arg1, s16 *, 0x44) = 0x152;
    func_80013DA8_149A8(arg1);
    if (M2C_FIELD(arg0, s32 *, 0xD4) == 0) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_8023C848_5F7DD8 | 0x40000000);
    } else {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_80073400_74000 | 0x40000000);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x21;
    func_80034E8C_35A8C(&func_80218CAC_5D423C);
}
