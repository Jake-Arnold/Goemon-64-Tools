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
typedef struct { s32 words[24]; } VectorData;
s32 func_801DABF0_596BC0(VectorData *);
void func_801DC81C_5987EC(u8 *, VectorData *);
s32 func_801DCC68_598C38(u8 *, VectorData *);
s16 func_801DCE7C_598E4C(u8 *, VectorData *);
s32 func_801DD668_599638(u8 *, VectorData *, VectorData *);
extern void *D_80201514_5BD4E4;
extern f64 D_8020FB60_5CBB30;
extern f32 D_802119FC_5CD9CC;
extern f32 D_80211FD8_5CDFA8;
extern s16 D_80211FDE_5CDFAE;
void func_801DBB1C_597AEC(u8 *, u8 *);
void func_801DBC0C_597BDC(u8 *, u8 *);

void func_801DAAD0_596AA0(u8 *arg0, VectorData *arg1) {
    VectorData sp28;

    sp28 = *arg1;
    func_801DABF0_596BC0(arg1);
    D_80211FD8_5CDFA8 = (D_802119FC_5CD9CC * 71.0f) / 35.0f;
    func_801DC81C_5987EC(arg0, &sp28);
    if (((s32)&func_801DBC0C_597BDC == FIELD(arg0, s32 *, 0xC)) || ((s32)&func_801DBB1C_597AEC == FIELD(arg0, s32 *, 0xC))) {
        func_801DCC68_598C38(arg0, &sp28);
    }
    if (D_8020FB60_5CBB30 < (f64) ((FIELD(D_80201514_5BD4E4, f32 *, 0x68) * FIELD(D_80201514_5BD4E4, f32 *, 0x68)) + (FIELD(D_80201514_5BD4E4, f32 *, 0x70) * FIELD(D_80201514_5BD4E4, f32 *, 0x70)))) {
        FIELD(arg0, s8 *, 0xAA) = 0;
    }
    D_80211FDE_5CDFAE = func_801DCE7C_598E4C(arg0, &sp28);
    func_801DD668_599638(arg0, arg1, &sp28);
}
