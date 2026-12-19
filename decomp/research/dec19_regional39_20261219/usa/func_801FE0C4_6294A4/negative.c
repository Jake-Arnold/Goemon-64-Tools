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
typedef s32 M2C_UNK;
typedef void (*Callback)();
#define NULL ((void *)0)
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
M2C_UNK func_8003521C_35E1C(Callback);
f32 func_801D2F40_5FE320(void *, M2C_UNK);
M2C_UNK func_801D5B70_600F50(void *);
M2C_UNK func_801FC3FC_6277DC(void *);
M2C_UNK func_801FFDFC_62B1DC(void);
M2C_UNK func_801FFE34_62B214(void);
extern u8 *D_8020EED0_63A2B0;
extern void func_801FE8B4_629C94();
extern void func_801FF730_62AB10();

void func_801FE0C4_6294A4(u8 *arg0, u8 *arg1) {
    u8 *sp1C;

    sp1C = D_8020EED0_63A2B0 + 0x140;
    if ((((M2C_FIELD(arg1, f32 *, 0x94) * 2) / 3.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) && (M2C_FIELD(arg0, s32 *, 0xE4) < 2) && (M2C_FIELD(sp1C, s32 *, 0x34) == 0)) {
        func_801FFDFC_62B1DC();
    }
    func_801D5B70_600F50(arg0);
    if (func_801D2F40_5FE320(arg1, 0x42200000) == 0.0f) {
        if (arg0 == M2C_FIELD(sp1C, void **, 0x34)) {
            M2C_FIELD(arg0, s32 *, 0xE0) = 6;
            func_8003521C_35E1C(&func_801FE8B4_629C94);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0xE4) >= 2) {
            M2C_FIELD(arg0, s32 *, 0xE4) = 0;
            M2C_FIELD(arg0, s32 *, 0xE0) = 0;
            func_801FFE34_62B214();
            func_8003521C_35E1C(&func_801FF730_62AB10);
            return;
        }
        func_801FC3FC_6277DC(arg0);
    }
}
