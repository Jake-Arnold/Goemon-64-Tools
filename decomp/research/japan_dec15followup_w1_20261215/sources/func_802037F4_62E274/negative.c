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
M2C_UNK func_80034E8C_35A8C(Callback);
f32 func_801D8660_6030E0(void *, M2C_UNK);
M2C_UNK func_801DB290_605D10(void *);
M2C_UNK func_80201B2C_62C5AC(void *);
M2C_UNK func_8020552C_62FFAC(void);
M2C_UNK func_80205564_62FFE4(void);
extern u8 *D_80214600_63F080;
extern void func_80203FE4_62EA64();
extern void func_80204E60_62F8E0();

void func_802037F4_62E274(u8 *arg0, u8 *arg1) {
    u8 *sp1C;

    sp1C = D_80214600_63F080 + 0x140;
    if ((((M2C_FIELD(arg1, f32 *, 0x94) * 2) / 3.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) && (M2C_FIELD(arg0, s32 *, 0xE4) < 2) && (M2C_FIELD(sp1C, s32 *, 0x34) == 0)) {
        func_8020552C_62FFAC();
    }
    func_801DB290_605D10(arg0);
    if (func_801D8660_6030E0(arg1, 0x42200000) == 0.0f) {
        if (arg0 == M2C_FIELD(sp1C, void **, 0x34)) {
            M2C_FIELD(arg0, s32 *, 0xE0) = 6;
            func_80034E8C_35A8C(&func_80203FE4_62EA64);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0xE4) >= 2) {
            M2C_FIELD(arg0, s32 *, 0xE4) = 0;
            M2C_FIELD(arg0, s32 *, 0xE0) = 0;
            func_80205564_62FFE4();
            func_80034E8C_35A8C(&func_80204E60_62F8E0);
            return;
        }
        func_80201B2C_62C5AC(arg0);
    }
}
