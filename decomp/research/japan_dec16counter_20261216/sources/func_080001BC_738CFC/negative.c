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

extern void func_80012090_12C90(void *, s32);
#define call_func_80012090_12C90 ((void (*)(void *, s32))(u32)&func_80012090_12C90)
extern void func_80012348_12F48(void *, f32, f32, f32);
#define call_func_80012348_12F48 ((void (*)(void *, f32, f32, f32))(u32)&func_80012348_12F48)
extern void func_800123A8_12FA8(void *, f32, f32, f32);
#define call_func_800123A8_12FA8 ((void (*)(void *, f32, f32, f32))(u32)&func_800123A8_12FA8)
extern s32 func_800124C8_130C8(void *);
#define call_func_800124C8_130C8 ((s32 (*)(void *))(u32)&func_800124C8_130C8)
extern void func_80012F70_13B70(void *, f32, f32, f32);
#define call_func_80012F70_13B70 ((void (*)(void *, f32, f32, f32))(u32)&func_80012F70_13B70)
extern void func_80012F90_13B90(void *, u8, u8, u8);
#define call_func_80012F90_13B90 ((void (*)(void *, u8, u8, u8))(u32)&func_80012F90_13B90)
extern void func_80013014_13C14(void *, u8, u8, u8);
#define call_func_80013014_13C14 ((void (*)(void *, u8, u8, u8))(u32)&func_80013014_13C14)
extern void * func_800133AC_13FAC(void *, s32);
#define call_func_800133AC_13FAC ((void * (*)(void *, s32))(u32)&func_800133AC_13FAC)
extern s32 func_80013D54_14954(u32);
#define call_func_80013D54_14954 ((s32 (*)(u32))(u32)&func_80013D54_14954)
extern void func_80034E8C_35A8C(void *);
#define call_func_80034E8C_35A8C ((void (*)(void *))(u32)&func_80034E8C_35A8C)
extern void func_802014D0_5BD4A0(void);
#define call_func_802014D0_5BD4A0 ((void (*)(void))(u32)&func_802014D0_5BD4A0)
extern void * func_80225180_5E0710(void *, void *, f32, f32, f32, s32);
#define call_func_80225180_5E0710 ((void * (*)(void *, void *, f32, f32, f32, s32))(u32)&func_80225180_5E0710)
extern f32 D_08003E30_73C970;
extern s16 D_80071110_71D10[];
extern void *D_801624C8_1630C8[];
extern void func_08000AAC_7395EC(void *,void *);
extern void func_08002CDC_73B81C(void *,void *);
extern void func_08002E04_73B944(void *,void *);
extern void func_08002F2C_73BA6C(void *,void *);
extern void func_08003028_73BB68(void *,void *);
extern void func_080030F8_73BC38(void *,void *);
extern void func_080031C8_73BD08(void *,s32);
extern void func_080032B0_73BDF0(void *,s32);
extern void func_08003398_73BED8(void *,s32);
extern void func_08003470_73BFB0(void *,s32);
extern void func_08003548_73C088(void *,s32);
extern void func_08003620_73C160(void *,s32);
extern void func_080036F8_73C238(void *,s32);

void func_080001BC_738CFC(void *arg0, void *arg1) {
    u8 *temp_s0;
    u8 *temp_v0;
    f32 flat;

    temp_s0 = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) = (f32) D_08003E30_73C970;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) = -160.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10) = -27.0f;
    M2C_FIELD(temp_s0, void **, 4) = call_func_80225180_5E0710(arg0, (void *)&func_080031C8_73BD08, 480.0f, -58.0f, 10.0f, 0x3F0);
    if (M2C_FIELD(temp_s0, void **, 4) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s16 *, 0x28) = 0x4B;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 8) = call_func_80225180_5E0710(arg0, (void *)&func_080032B0_73BDF0, 472.0f, -58.0f, -2.0f, 0x58);
    if (M2C_FIELD(temp_s0, void **, 8) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 8), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 8), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0xC) = call_func_80225180_5E0710(arg0, (void *)&func_08003398_73BED8, 179.0f, -140.0f, -154.0f, 0x3B0);
    if (M2C_FIELD(temp_s0, void **, 0xC) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xC), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x10) = call_func_80225180_5E0710(arg0, (void *)&func_08003470_73BFB0, 193.0f, -140.0f, -141.0f, 0x3B0);
    if (M2C_FIELD(temp_s0, void **, 0x10) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x10), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x10), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x18) = call_func_80225180_5E0710(arg0, (void *)&func_08003620_73C160, 190.0f, -140.0f, 150.0f, 0x258);
    if (M2C_FIELD(temp_s0, void **, 0x18) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x18), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x18), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x14) = call_func_80225180_5E0710(arg0, (void *)&func_08003548_73C088, 211.0f, -140.0f, 138.0f, 0x258);
    if (M2C_FIELD(temp_s0, void **, 0x14) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x14), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x14), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x1C) = call_func_80225180_5E0710(arg0, (void *)&func_080036F8_73C238, 473.0f, -20.0f, -100.0f, 0);
    if (M2C_FIELD(temp_s0, void **, 0x1C) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x1C), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x20) = call_func_80225180_5E0710(arg0, (void *)&func_080036F8_73C238, 473.0f, -20.0f, -120.0f, 0);
    if (M2C_FIELD(temp_s0, void **, 0x20) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x20), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x20), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x24) = call_func_80225180_5E0710(arg0, (void *)&func_080036F8_73C238, 472.0f, -20.0f, -140.0f, 0);
    if (M2C_FIELD(temp_s0, void **, 0x24) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x24), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x24), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x28) = call_func_80225180_5E0710(arg0, (void *)&func_080036F8_73C238, 481.0f, -20.0f, 104.0f, 0x200);
    if (M2C_FIELD(temp_s0, void **, 0x28) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x28), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x28), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x2C) = call_func_80225180_5E0710(arg0, (void *)&func_080036F8_73C238, 482.0f, -20.0f, 126.0f, 0x200);
    if (M2C_FIELD(temp_s0, void **, 0x2C) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x2C), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x2C), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x30) = call_func_80225180_5E0710(arg0, (void *)&func_080036F8_73C238, 482.0f, -20.0f, 149.0f, 0x200);
    if (M2C_FIELD(temp_s0, void **, 0x30) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x30), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x30), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x34) = call_func_80225180_5E0710(arg0, (void *)&func_080036F8_73C238, 271.0f, -139.0f, -123.0f, 0x300);
    if (M2C_FIELD(temp_s0, void **, 0x34) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x34), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x34), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x38) = call_func_80225180_5E0710(arg0, (void *)&func_080036F8_73C238, 271.0f, -139.0f, 130.0f, 0x300);
    if (M2C_FIELD(temp_s0, void **, 0x38) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x30), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x30), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x3C) = call_func_80225180_5E0710(arg0, (void *)&func_08002CDC_73B81C, 483.0f, 48.0f, -38.0f, 0);
    if (M2C_FIELD(temp_s0, void **, 0x3C) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x3C), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x3C), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x3C), s8 *, 0xD8) = 0;
    }
    M2C_FIELD(temp_s0, void **, 0x40) = call_func_80225180_5E0710(arg0, (void *)&func_08002CDC_73B81C, 483.0f, 38.0f, 22.0f, 0);
    if (M2C_FIELD(temp_s0, void **, 0x40) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x40), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x40), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x40), s8 *, 0xD8) = 1;
    }
    M2C_FIELD(temp_s0, void **, 0x44) = call_func_80225180_5E0710(arg0, (void *)&func_08002F2C_73BA6C, 481.0f, -32.0f, 0, 0);
    if (M2C_FIELD(temp_s0, void **, 0x44) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x44), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x44), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    flat = 0.0f;
    M2C_FIELD(temp_s0, void **, 0x4C) = call_func_80225180_5E0710(arg0, (void *)&func_08002E04_73B944, 415.0f, flat, flat, 0);
    if (M2C_FIELD(temp_s0, void **, 0x4C) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x4C), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x4C), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x4C), s8 *, 0xD0) = 0;
    }
    flat = 0.0f;
    M2C_FIELD(temp_s0, void **, 0x50) = call_func_80225180_5E0710(arg0, (void *)&func_08002E04_73B944, 415.0f, flat, flat, 0);
    if (M2C_FIELD(temp_s0, void **, 0x50) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x50), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x50), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x50), s8 *, 0xD0) = 1;
    }
    M2C_FIELD(temp_s0, void **, 0x54) = call_func_80225180_5E0710(arg0, (void *)&func_08003028_73BB68, 233.0f, 110.0f, -5.0f, 0x300);
    if (M2C_FIELD(temp_s0, void **, 0x54) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x54), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x54), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x58) = call_func_80225180_5E0710(arg0, (void *)&func_080030F8_73BC38, 506.0f, 132.0f, -11.0f, 0);
    if (M2C_FIELD(temp_s0, void **, 0x58) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x58), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x58), s32 *, 0x2C) = call_func_80013D54_14954(0x4A);
    }
    M2C_FIELD(temp_s0, void **, 0x5C) = call_func_800133AC_13FAC(arg0, 0);
    call_func_80012090_12C90(D_801624C8_1630C8[56], 0xA00);
    call_func_80012348_12F48(D_801624C8_1630C8[56], -383.0f, -126.0f, -184.0f);
    call_func_800123A8_12FA8(D_801624C8_1630C8[56], 471.0f, -36.0f, 16.0f);
    call_func_80012F70_13B70(M2C_FIELD(temp_s0, void **, 0x5C), -100.0f, -100.0f, 0.0f);
    call_func_80012F90_13B90(M2C_FIELD(temp_s0, void **, 0x5C), 0xFF, 0xFF, 0xFF);
    call_func_80013014_13C14(M2C_FIELD(temp_s0, void **, 0x5C), 0x60, 0x60, 0x60);
    temp_v0 = (u8 *)call_func_800124C8_130C8(D_801624C8_1630C8[56]);
    M2C_FIELD(temp_v0, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x4A) = 0x26;
    M2C_FIELD(temp_v0, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0, s16 *, 0x4E) = 0xBE;
    M2C_FIELD(temp_v0, f32 *, 0x1C) = 10.0f;
    M2C_FIELD(temp_s0, M2C_UNK **, 0x64) = (M2C_UNK *) M2C_FIELD(temp_v0, M2C_UNK **, 0x40);
    M2C_FIELD(temp_v0, M2C_UNK **, 0x40) = (M2C_UNK *)D_80071110_71D10;
    call_func_802014D0_5BD4A0();
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    call_func_80034E8C_35A8C((void *)&func_08000AAC_7395EC);
}
