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
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

u16 func_800039C4_45C4(f32, f32);
f32 func_80003CF0_48F0(u16);
void *func_800354C4_360C4(M2C_UNK *, void *, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
M2C_UNK func_800356CC_362CC(void *, void *, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32, s32);
void *func_80035B5C_3675C(void *, M2C_UNK, M2C_UNK);
typedef struct { u32 word[24]; } Record;
void func_801D7BE8_593BB8(Record *);
extern M2C_UNK D_80073400_74000;
extern M2C_UNK D_80073BD0;
extern void *D_80201514_5BD4E4;
extern void *D_80201534_5BD504;
extern s32 D_80201538_5BD508;
extern void *D_8020153C_5BD50C;
extern void *D_80201544_5BD514;
extern f32 D_8020FB0C_5CBADC;
extern Record D_802119E0_5CD9B0;
extern Record D_80211A40_5CDA10;
extern M2C_UNK func_801D79F8_5939C8;
extern u8 g_system[];

void func_801D7A04_5939D4(void) {
    void *temp_v0;

    func_801D7BE8_593BB8(&D_802119E0_5CD9B0);
    M2C_FIELD(&D_802119E0_5CD9B0, u16 *, 0x1A) = func_800039C4_45C4(D_8020FB0C_5CBADC, 240.0f / func_80003CF0_48F0(M2C_FIELD(&D_802119E0_5CD9B0, u16 *, 0x1A)));
    temp_v0 = func_800354C4_360C4(&func_801D79F8_5939C8, (void *)((u32)&D_802119E0_5CD9B0 + 0x20000000), &D_80073400_74000, 250.0f, 15.0f, 250.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    D_80201534_5BD504 = temp_v0;
    D_80201538_5BD508 = M2C_FIELD(temp_v0, s32 *, 0x18);
    D_8020153C_5BD50C = func_80035B5C_3675C(temp_v0, 2, 1);
    func_800356CC_362CC(D_80201534_5BD504, (void *)((u32)&D_80211A40_5CDA10 + 0x20000000), &D_80073BD0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0, 0);
    M2C_FIELD(D_8020153C_5BD50C, s8 *, 0x64) = 1;
    D_80201544_5BD514 = func_80035B5C_3675C(D_80201534_5BD504, 2, 1);
    func_800356CC_362CC(D_80201534_5BD504, NULL, NULL, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0, 0);
    M2C_FIELD(D_80201544_5BD514, s8 *, 0x64) = 1;
    M2C_FIELD(D_80201514_5BD4E4, void **, 0x64) = (void *) D_80201534_5BD504;
    M2C_FIELD(D_80201514_5BD4E4, s8 *, 0x90) = 0;
    M2C_FIELD(D_80201534_5BD504, s16 *, 0x5C) = 1;
    M2C_FIELD(g_system, s8 *, 0x3AE28) = 1;
}
