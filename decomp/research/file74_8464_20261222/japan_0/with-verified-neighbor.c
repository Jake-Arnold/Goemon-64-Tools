typedef unsigned char u8; typedef unsigned short u16; typedef signed char s8; typedef signed short s16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64; typedef struct SceneObject SceneObject; typedef struct View View; typedef struct Actor Actor;
s32 func_80011F10_12B10(SceneObject *);
void func_80012030_12C30(SceneObject *, f32);
void func_80012090_12C90(SceneObject *, s32);
void func_800120A8_12CA8(SceneObject *, f32, f32, f32);
void func_80012180_12D80(SceneObject *, s32, const u8 *, f32, s32);
void func_800121B8_12DB8(SceneObject *, f32, f32, f32);
void func_80012348_12F48(SceneObject *, f32, f32, f32);
void func_800123A8_12FA8(SceneObject *, f32, f32, f32);
View * func_800124C8_130C8(SceneObject *);
void func_80012F70_13B70(SceneObject *, f32, f32, f32);
void func_8003CF80_3DB80(s32);
typedef long long s64; typedef unsigned long long u64; typedef s32 M2C_UNK;
#define NULL ((void *)0)
#define M2C_FIELD(expr,type,offset) (*(type)((u8 *)(expr)+(offset)))
#define M2C_BITWISE(type,expr) ((type)(expr))
M2C_UNK func_0800396C_73C4AC();                     /* extern */
s32 func_8001203C_12C3C(SceneObject *, f32);
M2C_UNK func_80012490_13090(SceneObject *, s32);    /* extern */
M2C_UNK func_80014704_15304(s32, void *);           /* extern */
M2C_UNK func_80023AB0_246B0(M2C_UNK);               /* extern */
M2C_UNK func_80034B44_35744();                      /* extern */
void func_80034B68_35768(SceneObject *);
void func_80038838_39438(u16);
void func_8021B3BC_5D694C(SceneObject *, s32, f32, s32);
void func_8021FDBC_5DB34C(SceneObject *);
void func_80225C00_5E1190(SceneObject *, void *);
extern u8 D_080039A0_73C4E0;
extern void *D_801624C8_1630C8[];
extern void *D_80201538_5BD508;
extern M2C_UNK g_system;
extern s32 g_system_ptr;

struct File74State { u8 phase; u8 gap[3]; SceneObject *actor[23];s32 follow; s32 view;};
struct File74Motion {u8 pad[8]; f32 x,y,z; u8 p14[2]; s16 angle;u8 p18[4];f32 sx;u8 p20[4];f32 sz;};
struct SceneObject {u8 p0[0x18];void *motion;u8 p1c[0x44];s32 flags;u8 p64[0x11];s8 status;u8 p76[6];f32 speed;u8 p80[0x58];void *work;};

#define M2C_UNALIGNED32(x) (x)
#define call_func_80012090_12C90 ((void (*)(void *, s32))(u32)&func_80012090_12C90)
#define call_func_80012348_12F48 ((void (*)(void *, f32, f32, f32))(u32)&func_80012348_12F48)
#define call_func_800123A8_12FA8 ((void (*)(void *, f32, f32, f32))(u32)&func_800123A8_12FA8)
#define call_func_800124C8_130C8 ((s32 (*)(void *))(u32)&func_800124C8_130C8)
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
extern void func_08000AAC_7395EC(void*,M2C_UNK);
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
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) = (f32) (-395.0f);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) = -160.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10) = -27.0f;
    M2C_FIELD(temp_s0, void **, 4) = call_func_80225180_5E0710(arg0, (void *)&func_080031C8_73BD08, 480.0f, -58.0f, 10.0f, 0x3F0);
    if (M2C_FIELD(temp_s0, void **, 4) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s16 *, 0x28) = 0x4A;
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

void func_08000AAC_7395EC(void *owner, M2C_UNK unused) {
    struct File74State *script;
    struct File74Motion *motion0;
    struct File74Motion *motion1;
    struct File74Motion *motion2;
    struct File74Motion *motion3;
    struct File74Motion *motion5;
    struct File74Motion *motion4;
    struct File74Motion *motion14;
    struct File74Motion *motion15;
    struct File74Motion *motion16;
    struct File74Motion *motion6;
    struct File74Motion *motion7;
    struct File74Motion *motion8;
    struct File74Motion *motion9;
    struct File74Motion *motion10;
    struct File74Motion *motion11;
    struct File74Motion *motion20;
    struct File74Motion *motion21;



    script = M2C_FIELD(owner, void **, 0xD0);
    motion0 = (script->actor[0]->motion);
    motion1 = (script->actor[1]->motion);
    motion3 = (script->actor[3]->motion);
    motion2 = (script->actor[2]->motion);
    motion5 = (script->actor[5]->motion);
    motion4 = (script->actor[4]->motion);
    motion14 = (script->actor[14]->motion);
    motion10 = (script->actor[10]->motion);
    motion16 = (script->actor[16]->motion);
    motion6 = (script->actor[6]->motion);
    motion7 = (script->actor[7]->motion);
    motion15 = (script->actor[15]->motion);
    motion9 = (script->actor[9]->motion);
    motion8 = (script->actor[8]->motion);
    motion11 = (script->actor[11]->motion);
    motion20 = (script->actor[20]->motion);
    motion21 = (script->actor[21]->motion);
    switch (script->phase) {
    case 0:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 0) {
            ((void (*)(u16))func_80038838_39438)(0x3A);
            ((void (*)(s32))func_8003CF80_3DB80)(0x309);
            ((void (*)(SceneObject *, s32))func_80012090_12C90)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 0xA00);
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), -383.0f, -126.0f, -184.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 471.0f, -36.0f, 16.0f);
            ((void (*)(SceneObject *, f32))func_80012030_12C30)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 210.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800121B8_12DB8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 471.0f, -15.0f, 19.0f);
            ((void (*)(SceneObject *, f32))func_80012030_12C30)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 5.0f);
            ((void (*)(SceneObject *, s32, const u8 *, f32, s32))func_80012180_12D80)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 2, &D_080039A0_73C4E0, 1.0f, 0xD2);
        }
        if (motion21->y > -20.0f) {
            motion21->y = (f32) ((f64) motion21->y - (0.59999999999999998));
        }
        if (((f64) motion14->sx) < 1.0) {
            motion14->sx = (f32) (((f64) motion14->sx) + (0.0050000000000000001));
            motion14->sz = (f32) ((f64) motion14->sz + (0.0050000000000000001));
            motion15->sx = (f32) ((f64) motion15->sx + (0.0050000000000000001));
            motion15->sz = (f32) ((f64) motion15->sz + (0.0050000000000000001));
        } else {
            motion15->sx = 1.0f;
            motion15->sz = 1.0f;
            motion14->sx = 1.0f;
            motion14->sz = 1.0f;
        }
        if (((s32 (*)(SceneObject *))func_80011F10_12B10)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0)) == 0) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 1U;
        }
        break;
    case 1:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            (script->actor[0]->flags) = (s32) ((script->actor[0]->flags) | 0x20);
            (script->actor[1]->flags) |= 0x20;
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 400.0f, 12.0f, 146.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 449.0f, 5.0f, 64.0f);
            ((void (*)(SceneObject *, f32))func_80012030_12C30)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 105.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800120A8_12CA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 417.0f, 47.0f, -107.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800121B8_12DB8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 457.0f, 0.0f, -32.0f);
        }
        if (motion0->y <= -21.0f) {
            motion0->y = (f32) ((f64) motion0->y + (0.14999999999999999));
        }
        if (motion1->y <= -21.0f) {
            motion1->y = (f32) ((f64) motion1->y + (0.14999999999999999));
        }
        motion16->y = (f32) ((f64) motion16->y + (0.01));
        if (((s32 (*)(SceneObject *))func_80011F10_12B10)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0)) == 0) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 2U;
        }
        break;
    case 2:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            motion0->x = 466.0f;
            motion1->x = 458.0f;
            motion14->x = 466.0f;
            motion15->x = (f32) (467.0f);
            motion15->y = 38.0f;
            motion15->z = 39.0f;
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 369.0f, -22.0f, 2.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 462.0f, -10.0f, 2.0f);
            ((void (*)(SceneObject *, f32))func_80012030_12C30)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 156.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800120A8_12CA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 360.0f, -16.0f, 2.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800121B8_12DB8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 469.0f, 4.0f, 2.0f);
        }
        if (motion0->y <= -21.0f) {
            motion0->y = (f32) ((f64) motion0->y + (0.12));
        }
        if (motion1->y <= -21.0f) {
            motion1->y = (f32) ((f64) motion1->y + (0.12));
        }
        if (((s32 (*)(SceneObject *))func_80011F10_12B10)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0)) == 0) {
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[14]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[15]);
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 3U;
        }
        break;
    case 3:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(((SceneObject *)script->actor[0]), 2, 0.333333343f, 1);
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 428.0f, -5.0f, -5.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 492.0f, 31.0f, 25.0f);
        }
        if (((f64)(u32) M2C_FIELD(owner, u16 *, 0x8A)) >= 96.0) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 4U;
        }
        break;
    case 4:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            motion1->angle = 0x20;
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(script->actor[1], 3, 0.109999999f, 0);
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 422.0f, 4.0f, 12.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 576.0f, 10.0f, -38.0f);
        }
        if ((s32) M2C_FIELD(owner, u16 *, 0x8A) >= 0x78) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 5U;
        }
        break;
    case 5: {
        void (*volatile setActorAction)(SceneObject *, s32, f32, s32);
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            setActorAction = func_8021B3BC_5D694C;
            motion0->angle = 0x208;
            setActorAction(script->actor[0], 4, 0.333333343f, 0);
            setActorAction(script->actor[1], 5, 0.333333343f, 0);
            (script->actor[6]->flags) |= 0x20;
            (script->actor[7]->flags) |= 0x20;
            (script->actor[8]->flags) |= 0x20;
            (script->actor[9]->flags) |= 0x20;
            (script->actor[10]->flags) |= 0x20;
            (script->actor[11]->flags) |= 0x20;
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 404.0f, -1.0f, 6.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 498.0f, 17.0f, 2.0f);
            ((void (*)(SceneObject *, f32))func_80012030_12C30)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 150.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800120A8_12CA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 274.0f, -27.0f, 11.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800121B8_12DB8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 367.0f, -9.0f, 7.0f);
        }
        motion6->z = (f32) ((f64) motion6->z + (0.40000000000000002));
        motion7->z = (f32) ((f64) motion7->z + (0.40000000000000002));
        motion8->z = (f32) ((f64) motion8->z + (0.40000000000000002));
        motion9->z = (f32) ((f64) motion9->z - (0.34999999999999998));
        motion10->z = (f32) ((f64) motion10->z - (0.34999999999999998));
        motion11->z = (f32) ((f64) motion11->z - (0.34999999999999998));
        if (((s32 (*)(SceneObject *))func_80011F10_12B10)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0)) == 0) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 6U;
        }
        break;
    }
    case 6:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            (script->actor[6]->speed) = -0.5f;
            (script->actor[7]->speed) = -0.5f;
            (script->actor[8]->speed) = -0.5f;
            (script->actor[9]->speed) = -0.5f;
            (script->actor[10]->speed) = -0.5f;
            (script->actor[6]->status) = 0x19;
            (script->actor[7]->status) = 0x19;
            (script->actor[8]->status) = 0x19;
            (script->actor[9]->status) = 0x19;
            (script->actor[10]->status) = 0x19;
            (script->actor[11]->flags) &= ~0x20;
            motion6->x = 406.0f;
            motion6->y = -51.0f;
            motion6->z = 44.0f;
            motion6->angle = 0x300;
            motion7->x = (f32) (419.0f);
            motion7->y = -38.0f;
            motion7->z = 44.0f;
            motion7->angle = 0x300;
            motion8->x = (f32) (433.0f);
            motion8->y = -25.0f;
            motion8->angle = 0x300;
            motion8->z = 44.0f;
            motion9->x = 448.0f;
            motion9->y = -19.0f;
            motion9->z = 44.0f;
            motion9->angle = 0x300;
            motion10->x = 466.0f;
            motion10->y = -19.0f;
            motion10->z = 44.0f;
            motion10->angle = 0x300;
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 346.0f, -39.0f, -11.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 449.0f, -28.0f, 64.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_80012F70_13B70)(script->actor[22], -100.0f, 0.0f, 0.0f);
        }
        motion6->x = (f32) ((f64) motion6->x - (0.29999999999999999));
        motion7->x = (f32) ((f64) motion7->x - (0.29999999999999999));
        motion8->x = (f32) ((f64) motion8->x - (0.29999999999999999));
        motion9->x = (f32) ((f64) motion9->x - (0.29999999999999999));
        motion10->x = (f32) ((f64) motion10->x - (0.29999999999999999));
        if (((f64)(u32) M2C_FIELD(owner, u16 *, 0x8A)) >= 42.0) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 7U;
        }
        break;
    case 7:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            motion6->x = 406.0f;
            motion6->y = -51.0f;
            motion6->z = -45.0f;
            motion6->angle = 0x300;
            motion7->x = (f32) (419.0f);
            motion7->y = -38.0f;
            motion7->z = -45.0f;
            motion7->angle = 0x300;
            motion8->x = (f32) (433.0f);
            motion8->y = -25.0f;
            motion8->z = -45.0f;
            motion8->angle = 0x300;
            motion9->x = 448.0f;
            motion9->y = -19.0f;
            motion9->z = -45.0f;
            motion9->angle = 0x300;
            motion10->x = 466.0f;
            motion10->y = -19.0f;
            motion10->z = -45.0f;
            motion10->angle = 0x300;
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 346.0f, -40.0f, 21.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 414.0f, -24.0f, -32.0f);
        }
        motion6->x = (f32) ((f64) motion6->x - (0.29999999999999999));
        motion7->x = (f32) ((f64) motion7->x - (0.29999999999999999));
        motion8->x = (f32) ((f64) motion8->x - (0.29999999999999999));
        motion9->x = (f32) ((f64) motion9->x - (0.29999999999999999));
        motion10->x = (f32) ((f64) motion10->x - (0.29999999999999999));
        if (((f64)(u32) M2C_FIELD(owner, u16 *, 0x8A)) >= 48.0) {
            (script->actor[6]->flags) &= ~0x20;
            (script->actor[7]->flags) &= ~0x20;
            (script->actor[8]->flags) &= ~0x20;
            (script->actor[9]->flags) &= ~0x20;
            (script->actor[10]->flags) &= ~0x20;
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 8U;
        }
        break;
    case 8:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            (script->actor[2]->flags) = (s32) ((script->actor[2]->flags) | 0x20);
            (script->actor[3]->flags) |= 0x20;
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 109.0f, -142.0f, -112.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 187.0f, -124.0f, -150.0f);
        }
        if (((f64)(u32) M2C_FIELD(owner, u16 *, 0x8A)) >= 54.0) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 9U;
        }
        break;
    case 9:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            (script->actor[5]->flags) = (s32) ((script->actor[5]->flags) | 0x20);
            (script->actor[4]->flags) |= 0x20;
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 126.0f, -140.0f, 105.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 203.0f, -125.0f, 147.0f);
        }
        if (((f64)(u32) M2C_FIELD(owner, u16 *, 0x8A)) >= 48.0) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 0xAU;
        }
        break;
    case 10:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            (script->actor[0]->speed) = (f32) (-0.100000001f);
            (script->actor[1]->speed) = (f32) (-0.100000001f);
            (script->actor[0]->status) = 0x19;
            (script->actor[1]->status) = 0x19;
            (script->actor[0]->flags) |= 0x02800100;
            (script->actor[1]->flags) |= 0x02800100;
            motion0->x = (f32) (439.0f);
            motion0->z = 13.0f;
            motion0->angle = 0x18;
            motion1->angle = 0x3FF;
            motion1->x = (f32) (439.0f);
            motion1->z = -7.0f;
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(script->actor[0], 6, 0.166666672f, 1);
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(script->actor[1], 7, 0.166666672f, 1);
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 328.0f, 2.0f, 6.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 424.0f, 8.0f, 6.0f);
            ((void (*)(SceneObject *, f32))func_80012030_12C30)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 180.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800120A8_12CA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 315.0f, -34.0f, 6.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800121B8_12DB8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 408.0f, -15.0f, 6.0f);
        }
        motion0->x = (f32) ((f64) motion0->x - (0.14999999999999999));
        motion1->x = (f32) ((f64) motion1->x - (0.14999999999999999));
        if (((s32 (*)(SceneObject *))func_80011F10_12B10)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0)) == 0) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 0x10U;
        }
        break;
    case 16:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(((SceneObject *)script->actor[0]), 8, 0.200000003f, 0);
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(script->actor[1], 9, 0.200000003f, 0);
        }
        if (M2C_FIELD(owner, u16 *, 0x8A) == 0x96) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 0xBU;
        }
        break;
    case 11:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            motion2->x = (f32) (281.0f);
            motion2->y = -144.0f;
            motion2->z = -170.0f;
            motion2->angle = 0x3F8;
            motion3->x = (f32) (263.0f);
            motion3->y = -144.0f;
            motion3->z = -165.0f;
            motion3->angle = 8;
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(script->actor[2], 5, 0.333333343f, 0);
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(script->actor[3], 3, 0.333333343f, 0);
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 246.0f, -133.0f, -127.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 300.0f, -112.0f, -203.0f);
        }
        if ((63.0) <= ((f64)(u32) M2C_FIELD(owner, u16 *, 0x8A))) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 0xCU;
        }
        break;
    case 12:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            ((void (*)(SceneObject *))func_8021FDBC_5DB34C)(((SceneObject *)script->actor[0]));
            ((void (*)(SceneObject *))func_8021FDBC_5DB34C)((SceneObject *)script->actor[1]);
            (script->actor[0]->status) = 0;
            (script->actor[1]->status) = 0;
            (script->actor[0]->flags) &= 0xFD7FFEFF;
            (script->actor[1]->flags) &= 0xFD7FFEFF;
            motion0->x = 332.0f;
            motion0->y = -121.0f;
            motion0->z = 15.0f;
            motion1->x = 332.0f;
            motion1->y = -121.0f;
            motion1->z = -13.0f;
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(script->actor[0], 6, 0.166666672f, 1);
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(script->actor[1], 7, 0.166666672f, 1);
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 249.0f, -106.0f, 3.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 344.0f, -90.0f, 3.0f);
            ((void (*)(SceneObject *, f32))func_80012030_12C30)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 210.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800120A8_12CA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 167.0f, -138.0f, 3.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800121B8_12DB8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 257.0f, -121.0f, 3.0f);
        }
        if (motion0->y > -140.0f) {
            motion0->x = (f32) ((f64) motion0->x - ((0.20000000000000001)));
            motion0->y = (f32) ((f64) motion0->y - ((0.20000000000000001)));
        } else {
            motion0->x = (f32) ((f64) motion0->x - ((0.20000000000000001)));
        }
        if (motion1->y > -140.0f) {
            motion1->x = (f32) ((f64) motion1->x - ((0.20000000000000001)));
            motion1->y = (f32) ((f64) motion1->y - ((0.20000000000000001)));
        } else {
            motion1->x = (f32) ((f64) motion1->x - ((0.20000000000000001)));
        }
        if (((s32 (*)(SceneObject *))func_80011F10_12B10)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0)) == 0) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 0xDU;
        }
        break;
    case 13:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            (script->actor[6]->flags) = (s32) ((script->actor[6]->flags) | 0x20);
            (script->actor[7]->flags) |= 0x20;
            (script->actor[8]->flags) |= 0x20;
            (script->actor[9]->flags) |= 0x20;
            motion6->x = (f32) (271.0f);
            motion6->y = -139.0f;
            motion6->z = 140.0f;
            motion7->x = (f32) (271.0f);
            motion7->angle = 0x300;
            motion7->z = 120.0f;
            motion7->y = -139.0f;
            motion8->angle = 0x300;
            motion8->z = 100.0f;
            motion8->y = -139.0f;
            motion8->x = (f32) (271.0f);
            motion6->angle = 0x300;
            motion9->angle = 0x300;
            motion9->x = (f32) (271.0f);
            motion9->y = -139.0f;
            motion9->z = 80.0f;
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 204.0f, -138.0f, 51.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 277.0f, -124.0f, 110.0f);
        }
        if (((f64)(u32) M2C_FIELD(owner, u16 *, 0x8A)) >= 24.0) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 0xEU;
        }
        break;
    case 14:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            motion2->angle = 0x3B0;
            motion2->x = 179.0f;
            motion2->y = -140.0f;
            motion2->z = -154.0f;
            motion3->angle = 0x3B0;
            motion3->x = 193.0f;
            motion3->y = -140.0f;
            motion3->z = -141.0f;
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(script->actor[2], 4, 0.333333343f, 1);
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(script->actor[3], 2, 0.333333343f, 1);
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 109.0f, -142.0f, -112.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 187.0f, -124.0f, -150.0f);
        }
        if (((f64)(u32) M2C_FIELD(owner, u16 *, 0x8A)) >= 24.0) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 0xFU;
        }
        break;
    case 15:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 126.0f, -140.0f, 105.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 203.0f, -125.0f, 147.0f);
        }
        if (((f64)(u32) M2C_FIELD(owner, u16 *, 0x8A)) >= 18.0) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 0x11U;
        }
        break;
    case 17:
        if (M2C_FIELD(owner, u16 *, 0x8A) == 1) {
            motion0->angle = 0x200;
            motion0->x = (f32) (313.0f);
            motion0->y = -140.0f;
            motion0->z = 5.0f;
            motion1->angle = 0x20;
            motion1->x = (f32) (313.0f);
            motion1->y = -138.0f;
            motion1->z = -12.0f;
            (script->actor[0]->flags) |= 1;
            (script->actor[1]->flags) |= 1;
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(script->actor[0], 0xA, 0.333333343f, 0);
            ((void (*)(SceneObject *, s32, f32, s32))func_8021B3BC_5D694C)(script->actor[1], 0xB, 0.333333343f, 0);
            motion2->angle = 0x300;
            motion2->x = 272.0f;
            motion2->y = -140.0f;
            motion2->z = -164.0f;
            motion3->angle = 0x300;
            motion3->z = -144.0f;
            motion3->x = 272.0f;
            motion3->y = -140.0f;
            motion5->angle = 0x300;
            motion5->x = 272.0f;
            motion5->y = -140.0f;
            motion5->z = 170.0f;
            motion4->angle = 0x300;
            motion4->x = 272.0f;
            motion4->y = -140.0f;
            motion4->z = 155.0f;
            (script->actor[10]->flags) |= 0x20;
            (script->actor[11]->flags) |= 0x20;
            (script->actor[12]->flags) |= 0x20;
            (script->actor[13]->flags) |= 0x20;
            motion6->angle = 0x300;
            motion6->x = (f32) (271.0f);
            motion6->y = -139.0f;
            motion6->z = 50.0f;
            motion7->angle = 0x300;
            motion7->x = (f32) (271.0f);
            motion7->y = -139.0f;
            motion7->z = 75.0f;
            motion8->angle = 0x300;
            motion8->x = (f32) (271.0f);
            motion8->y = -139.0f;
            motion8->z = 100.0f;
            motion9->angle = 0x300;
            motion9->x = (f32) (271.0f);
            motion9->y = -139.0f;
            motion9->z = -50.0f;
            motion10->x = (f32) (271.0f);
            motion10->y = -139.0f;
            motion10->angle = 0x300;
            motion10->z = -74.0f;
            motion11->angle = 0x300;
            motion11->y = -139.0f;
            motion11->x = (f32) (271.0f);
            motion11->z = -98.0f;
            ((void (*)(SceneObject *, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 247.0f, -116.0f, -3.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 345.0f, -104.0f, -3.0f);
            ((void (*)(SceneObject *, f32))func_80012030_12C30)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 36.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800120A8_12CA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 187.0f, -113.0f, -3.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800121B8_12DB8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 286.0f, -113.0f, -3.0f);
        }
        if (((f64)(u32) M2C_FIELD(owner, u16 *, 0x8A)) == 36.0) {
            ((void (*)(SceneObject *, f32))func_80012030_12C30)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 240.0f);
            ((s32 (*)(SceneObject *, f32))func_8001203C_12C3C)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), 3730.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800120A8_12CA8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), -379.0f, -134.0f, -3.0f);
            ((void (*)(SceneObject *, f32, f32, f32))func_800121B8_12DB8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), -281.0f, -120.0f, -3.0f);
        }
        if (motion20->y > -140.0f) {
            motion20->y = (f32) ((f64) motion20->y - (0.88500000000000001));
        }
        if ((((s32 (*)(SceneObject *))func_80011F10_12B10)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0)) == 0) && (motion20->y < -140.0f)) {
            M2C_FIELD(owner, u16 *, 0x8A) = 0U;
            script->phase = 0x12U;
        }
        break;
    case 18:
        if (((f64)(u32) M2C_FIELD(owner, u16 *, 0x8A)) == 15.0) {
            ((void (*)(u16))func_80038838_39438)(0x144);
        }
        if (M2C_FIELD(owner, u16 *, 0x8A) == 0x77) {
            M2C_FIELD(&g_system, s16 *, 0x3ADB6) = 1;
        }
        if (M2C_FIELD(owner, u16 *, 0x8A) == 0x78) {
            ((void (*)(SceneObject *))func_80034B68_35768)((SceneObject *) script->actor[0]);
            ((void (*)(SceneObject *))func_80034B68_35768)((SceneObject *) script->actor[1]);
            ((void (*)(SceneObject *))func_80034B68_35768)((SceneObject *) script->actor[2]);
            ((void (*)(SceneObject *))func_80034B68_35768)((SceneObject *) script->actor[3]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[5]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[4]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[6]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[7]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[8]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[9]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[10]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[11]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[12]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[13]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[16]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[17]);
            ((void (*)(SceneObject *, void *))func_80225C00_5E1190)((SceneObject *)script->actor[18], (script->actor[18]->work));
            ((void (*)(SceneObject *, void *))func_80225C00_5E1190)((SceneObject *)script->actor[19], (script->actor[19]->work));
            ((void (*)(SceneObject *))func_80034B68_35768)((SceneObject *) script->actor[18]);
            ((void (*)(SceneObject *))func_80034B68_35768)((SceneObject *) script->actor[19]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[20]);
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[21]);
            func_0800396C_73C4AC();
            ((void (*)(SceneObject *))func_80034B68_35768)(script->actor[22]);
            M2C_FIELD(((View * (*)(SceneObject *))func_800124C8_130C8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0)), s16 *, 0x48) = 0;
            M2C_FIELD(((View * (*)(SceneObject *))func_800124C8_130C8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0)), s16 *, 0x4A) = 0;
            M2C_FIELD(((View * (*)(SceneObject *))func_800124C8_130C8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0)), s16 *, 0x4C) = 0x140;
            M2C_FIELD(((View * (*)(SceneObject *))func_800124C8_130C8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0)), s16 *, 0x4E) = 0xF0;
            M2C_FIELD(((View * (*)(SceneObject *))func_800124C8_130C8)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0)), s32 *, 0x40) = (s32) script->view;
            ((M2C_UNK (*)(s32, void *))func_80014704_15304)(g_system_ptr + 0xC7FA4, M2C_FIELD(owner, void **, 0xD0));
            ((M2C_UNK (*)(M2C_UNK))func_80023AB0_246B0)(1);
            ((M2C_UNK (*)())func_80034B44_35744)();
            return;
        }
        break;
    }
    if (M2C_FIELD(D_80201538_5BD508, u8 *, 0x64) == 1) {
        ((M2C_UNK (*)(SceneObject *, s32))func_80012490_13090)(M2C_FIELD(&D_801624C8_1630C8, SceneObject **, 0xE0), script->follow);
    }
    M2C_FIELD(owner, u16 *, 0x8A) = (u16) (M2C_FIELD(owner, u16 *, 0x8A) + 1);
    return;
}
/* The actor fields accessed here have the offsets recorded in struct SceneObject. */
/* Warning: struct View is not defined (only forward-declared) */
