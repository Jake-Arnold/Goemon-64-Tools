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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
M2C_UNK func_801E013C_59C10C(u8 *, u8, f32, u8);
M2C_UNK func_801E019C_59C16C(u8 *, M2C_UNK);
s32 func_801E7118_5A30E8(u8 *);
M2C_UNK func_801E82C4_5A4294(u8 *);
M2C_UNK func_801E8538_5A4508(u8 *);
M2C_UNK func_801EA710_5A66E0(u8 *, s32, s32);
M2C_UNK func_801EA804_5A67D4(u8 *, f32, f32, f32);
extern s32 D_80209230_5C5200[];
extern s32 D_80209250_5C5220[];
extern s32 D_80209260_5C5230[];
extern s32 D_80209270_5C5240[];
extern M2C_UNK g_system;

void func_801E4FA8_5A0F78(u8 *arg0, M2C_UNK arg1) {
            

    if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
        func_801EA804_5A67D4(arg0, 0.0, 2.0f, 0.0);
        func_801E8538_5A4508(arg0);
        func_801E013C_59C10C(arg0, 0x1B, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
        return;
    }
    if (*(u16 *)((u8 *)&g_system + 0x3B0F4 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) {
        func_801E82C4_5A4294(arg0);
        M2C_FIELD(arg0, f32 *, 0xE8) = 0.0;
        func_801E019C_59C16C(arg0, 0x50);
    
        func_801EA710_5A66E0(arg0, D_80209230_5C5200[M2C_FIELD(arg0, u8 *, 0x60)], D_80209260_5C5230[M2C_FIELD(arg0, u8 *, 0x60)]);
        return;
    }
    if (func_801E7118_5A30E8(arg0) == 0) {
        func_801E019C_59C16C(arg0, 0x4F);
    
        func_801EA710_5A66E0(arg0, D_80209230_5C5200[M2C_FIELD(arg0, u8 *, 0x60)], D_80209250_5C5220[M2C_FIELD(arg0, u8 *, 0x60)]);
        return;
    }

    func_801EA710_5A66E0(arg0, D_80209230_5C5200[M2C_FIELD(arg0, u8 *, 0x60)], D_80209270_5C5240[M2C_FIELD(arg0, u8 *, 0x60)]);
}
