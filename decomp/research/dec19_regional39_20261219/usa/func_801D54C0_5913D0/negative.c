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
s32 func_801D55E0_5914F0(VectorData *);
void func_801D72D4_5931E4(u8 *, VectorData *);
s32 func_801D7720_593630(u8 *, VectorData *);
s16 func_801D7900_593810(u8 *, VectorData *);
s32 func_801D80F4_594004(u8 *, VectorData *, VectorData *);
extern void *D_801FC604_5B8514;
extern f64 D_8020AC80_5C6B90;
extern f32 D_8020CC0C_5C8B1C;
extern f32 D_8020D1E8_5C90F8;
extern s16 D_8020D1EE_5C90FE;
void func_801D650C_59241C(u8 *, u8 *);
void func_801D65FC_59250C(u8 *, u8 *);

void func_801D54C0_5913D0(u8 *arg0, VectorData *arg1) {
    VectorData sp28;

    sp28 = *arg1;
    func_801D55E0_5914F0(arg1);
    D_8020D1E8_5C90F8 = (D_8020CC0C_5C8B1C * 71.0f) / 35.0f;
    func_801D72D4_5931E4(arg0, &sp28);
    if (((s32)&func_801D65FC_59250C == FIELD(arg0, s32 *, 0xC)) || ((s32)&func_801D650C_59241C == FIELD(arg0, s32 *, 0xC))) {
        func_801D7720_593630(arg0, &sp28);
    }
    if (D_8020AC80_5C6B90 < (f64) ((FIELD(D_801FC604_5B8514, f32 *, 0x68) * FIELD(D_801FC604_5B8514, f32 *, 0x68)) + (FIELD(D_801FC604_5B8514, f32 *, 0x70) * FIELD(D_801FC604_5B8514, f32 *, 0x70)))) {
        FIELD(arg0, s8 *, 0xAA) = 0;
    }
    D_8020D1EE_5C90FE = func_801D7900_593810(arg0, &sp28);
    func_801D80F4_594004(arg0, arg1, &sp28);
}
