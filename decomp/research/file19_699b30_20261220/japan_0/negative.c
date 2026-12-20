/* File 19. Names describe observed uses of this overlay's fields. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct { f32 x, y, z, speed; } Motion;
typedef struct { u8 pad[0x18]; Motion *motion; } SceneObject;
typedef struct { f32 x, y, z, tx, ty, tz; } View;
typedef struct {
    u32 state;
    s32 timer;
    SceneObject *unk8, *unkC, *unk10, *unk14, *unk18, *unk1C, *unk20, *unk24;
    SceneObject *group28[5], *group3C[6], *group54[8], *group74[2], *unk7C;
    SceneObject *objects[20];
    SceneObject *unkD0, *camera, *unkD8, *backdrop;
    s32 track, fixedY, count, unkEC, unkF0, unkF4, unkF8, unkFC, unk100, unk104;
} SceneWork;
typedef struct { u8 pad[0x5C]; SceneWork *work; } Actor;

typedef struct { u8 pad[0x3ADD5]; u8 counter; } SystemCounters;
extern u8 *g_system_ptr;
extern const u8 D_800A1B0[];
extern const u8 D_08000E70_6B1F40[];
extern const u8 D_800E310[];
extern const u8 D_800E808[];
extern const u8 D_800EEA0[];
extern const u8 D_8012EA0[];
extern const u8 D_802193F0_6A0AF0[];
extern const u8 D_80219420_6A0B20[];
extern const u8 D_80219450_6A0B50[];
extern const u8 D_80219480_6A0B80[];
extern const u8 func_080004E8_6B15B8[];
extern const u8 func_08001D00_6B5C00[];
extern const u8 func_08005098_6C9258[];

f32 sqrtf(f32);
#pragma intrinsic (sqrtf)
s32 func_80011F10_12B10(SceneObject *);
void func_80012000_12C00(SceneObject *);
void func_80012030_12C30(SceneObject *, f32);
void func_80012090_12C90(SceneObject *, s32);
void func_800120A8_12CA8(SceneObject *, f32, f32, f32);
void func_80012180_12D80(SceneObject *, s32, const u8 *, f32, s32);
void func_800121B8_12DB8(SceneObject *, f32, f32, f32);
void func_80012348_12F48(SceneObject *, f32, f32, f32);
void func_800123A8_12FA8(SceneObject *, f32, f32, f32);
View * func_800124C8_130C8(SceneObject *);
void func_80012F70_13B70(SceneObject *, f32, f32, f32);
void func_80012F90_13B90(SceneObject *, s32, s32, s32);
void func_80013014_13C14(SceneObject *, s32, s32, s32);
f32 func_80016270_16E70(f32, f32);
void func_80038808_39408(s32);
void func_8003CF80_3DB80(s32);
SceneObject * func_80214B84_69C284(Actor *, s32);
SceneObject * func_80214C74_69C374(SceneObject *);
void func_80214C98_69C398(SceneObject *, s32, f32);
void func_8021530C_69CA0C(SceneObject *, f32);
void func_80215318_69CA18(SceneObject *, f32, f32, f32);
void func_80215338_69CA38(SceneObject *, f32 *, f32 *, f32 *);
void func_80215364_69CA64(SceneObject *, f32, f32, f32);
void func_80215410_69CB10(SceneObject *, s32);
void func_8021541C_69CB1C(SceneObject *, f32, f32);
void func_80215430_69CB30(SceneObject *, f32);
void func_80215440_69CB40(SceneObject *, f32);
f32 func_80215478_69CB78(SceneObject *);
void func_80215480_69CB80(SceneObject *, const u8 *);
SceneObject * func_80215558_69CC58(Actor *);
SceneObject * func_80215620_69CD20(SceneObject *);
void func_80215644_69CD44(SceneObject *, s32, f32);
void func_802156C4_69CDC4(SceneObject *, f32, f32, f32);
void func_802156E4_69CDE4(SceneObject *, f32);
void func_802156F4_69CDF4(SceneObject *, f32);
SceneObject * func_80215780_69CE80(Actor *, const u8 *, s32);
SceneObject * func_80215848_69CF48(SceneObject *);
void func_8021586C_69CF6C(SceneObject *, f32, f32, f32);
void func_8021588C_69CF8C(SceneObject *, f32, f32, f32);
void func_802158AC_69CFAC(SceneObject *, f32);
SceneObject * func_8021594C_69D04C(Actor *);
SceneObject * func_80215A2C_69D12C(SceneObject *);
void func_80215A50_69D150(SceneObject *, f32, f32, f32);
void func_80215A70_69D170(SceneObject *, u16);
SceneObject * func_80215C50_69D350(Actor *);
SceneObject * func_80215D54_69D454(SceneObject *);
void func_80215D78_69D478(SceneObject *, f32, f32, f32);
void func_80215D98_69D498(SceneObject *, f32 *, f32 *, f32 *);
void func_80215DB8_69D4B8(SceneObject *, f32, f32, f32);
void func_80215DD8_69D4D8(SceneObject *, f32);
void func_80215E10_69D510(SceneObject *, s32);
void func_80215E18_69D518(SceneObject *, s32);
void func_802160E0_69D7E0(SceneObject *, f32);
SceneObject * func_80216170_69D870(Actor *, f32, f32, f32);
SceneObject * func_80216218_69D918(SceneObject *);
void func_8021648C_69DB8C(SceneObject *, f32);
void func_80216498_69DB98(SceneObject *, s32);
void func_802164E4_69DBE4(SceneObject *, f32);
SceneObject * func_80216538_69DC38(Actor *, f32, f32, f32);
SceneObject * func_802165F8_69DCF8(SceneObject *);
SceneObject * func_8021684C_69DF4C(Actor *, f32, f32, f32);
SceneObject * func_80216A04_69E104(SceneObject *);
void func_80216DB0_69E4B0(SceneObject *, f32);
void func_80216DBC_69E4BC(SceneObject *, s32);
SceneObject * func_80216E30_69E530(Actor *, f32, f32, f32);
SceneObject * func_80216F00_69E600(SceneObject *);
void func_80217764_69EE64(SceneObject *, s32);
void func_80217874_69EF74(SceneObject *, f32, f32, f32);
void func_80217928_69F028(SceneObject *, f32);
void func_80217938_69F038(SceneObject *, f32);
void func_80217984_69F084(SceneObject *, f32);
void func_802179C8_69F0C8(SceneObject *, u8);
void func_80217A30_69F130(SceneObject *, s32);
void func_80217A60_69F160(SceneObject *, s32);
void func_80217AD0_69F1D0(SceneObject *, s32);
SceneObject * func_80217B08_69F208(Actor *, f32, f32, f32);
SceneObject * func_80217C70_69F370(SceneObject *);
SceneObject * func_80217D24_69F424(Actor *);
SceneObject * func_80217E00_69F500(SceneObject *);
void func_80217E3C_69F53C(SceneObject *, f32, f32);
void func_80217E50_69F550(SceneObject *, f32, f32);
void func_80217E64_69F564(SceneObject *, s32);
void func_80217E70_69F570(SceneObject *, s32 *, s32 *);
void func_80217E8C_69F58C(SceneObject *, f32 *, f32 *);
SceneObject * func_80217EA0_69F5A0(Actor *);
SceneObject * func_80217FB4_69F6B4(SceneObject *);
SceneObject * func_80218228_69F928(Actor *, s32, s32, s32, s32, s32, s32, s32);
void func_80218350_69FA50(SceneObject *);
void func_80218378_69FA78(SceneObject *);
s32 func_80218384_69FA84(s32);

void func_80212430_699B30(Actor *arg0, s32 arg1) {
    SceneWork *w;
    View *view;
    f32 px, py, pz;
    s32 i;
    s32 width, height;
    f32 x, y;
    f32 dx, dy, dz, distance, angle, pitch;

    w = arg0->work;
    switch (w->state) {
    case 0:
        if (w->timer >= 4) {
            w->state++;
        }
        break;
    case 1:
        w->state++;
        break;
    case 2:
        switch (*(u16 *)(g_system_ptr + 0x3ADF4)) {
        case 0:
            w->state = 3U;
            break;
        case 1:
            w->state = 7U;
            break;
        case 2:
            w->state = 0xEU;
            break;
        case 3:
            w->state = 0x15U;
            break;
        case 4:
            w->state = 0x1DU;
            break;
        case 5:
            w->state = 0x26U;
            break;
        case 6:
            w->state = 0x2CU;
            break;
        default:
            w->state = 3U;
            break;
        }
        break;
    case 3:
        func_80218384_69FA84(1);
        func_8003CF80_3DB80(0x308);
        w->unkEC = 1;
        w->backdrop = func_80217D24_69F424(arg0);
        w->track = 0;
        func_80217E64_69F564(w->backdrop, 0x7B);
        func_80217E50_69F550(w->backdrop, 0.0f, 200.0f);
        func_80038808_39408(0x20);
        w->unkD8 = func_80218228_69F928(arg0, 0, 0, 0, 0xFF, 0, 0, 0x1E);
        func_80218378_69FA78(w->unkD8);
        for (i = 0; i < 1; i++) {
            w->group28[i] = func_8021594C_69D04C(arg0);
            func_80215A50_69D150(w->group28[i], i * 450 + 130, -50.0f, 0.0f);
            func_80215A70_69D170(w->group28[i], i * 256);
        }
        for (i = 0; i < 1; i++) {
            w->group3C[i] = func_80215780_69CE80(arg0, D_800A1B0, 0x28D);
            func_8021586C_69CF6C(w->group3C[i], i * 290, -50.0f, -250.0f);
            func_802158AC_69CFAC(w->group3C[i], 0.5f);
            func_8021588C_69CF8C(w->group3C[i], -0.2f, 0.0f, 0.0f);
        }
        for (i = 0; i < 2; i++) {
            w->group54[i] = func_80215780_69CE80(arg0, D_800E310, 0x28D);
            func_8021586C_69CF6C(w->group54[i], i * 400, -50.0f, -500.0f);
            func_802158AC_69CFAC(w->group54[i], 0.5f);
            func_8021588C_69CF8C(w->group54[i], -0.2f, 0.0f, 0.0f);
        }
        for (i = 0; i != 1; i++) {
            w->group74[i] = func_80215780_69CE80(arg0, D_800E808, 0x28D);
            func_8021586C_69CF6C(w->group74[i], i * 500, -50.0f, 40.0f);
            func_802158AC_69CFAC(w->group74[i], 0.5f);
            func_8021588C_69CF8C(w->group74[i], -0.2f, 0.0f, 0.0f);
        }
        func_80012090_12C90(w->camera, 0xC80);
        func_80012348_12F48(w->camera, -2.0f, 1.0f, 208.0f);
        func_800123A8_12FA8(w->camera, 0.0f, -12.0f, 53.0f);
        w->timer = 0;
        w->state++;
        break;
    case 4:
        if (w->timer < 0x1E0) {
            break;
        }
        w->unk24 = func_80215C50_69D350(arg0);
        func_80215DD8_69D4D8(w->unk24, 0.8f);
        func_80215D78_69D478(w->unk24, 0.0f, 0.0f, 190.0f);
        func_80215E10_69D510(w->unk24, 0xF0);
        func_80215E18_69D518(w->unk24, 0xFF);
        func_80215DB8_69D4B8(w->unk24, 0.0f, 0.0f, -0.27f);
        w->state++;
        break;
    case 5:
        func_80215D98_69D498(w->unk24, &px, &py, &pz);
        if ((f64) pz <= 130.0) {
            func_80215D78_69D478(w->unk24, 0.0f, 0.0f, 130.0f);
            func_80215DB8_69D4B8(w->unk24, 0.0f, 0.0f, 0.0f);
            w->state++;
        }
        break;
    case 6:
        if (w->timer < 0x384) {
            break;
        }
        w->unk24 = func_80215D54_69D454(w->unk24);
        for (i = 0; i < 1; i++) { w->group28[i] = func_80215A2C_69D12C(w->group28[i]); }
        for (i = 0; i < 1; i++) { w->group3C[i] = func_80215848_69CF48(w->group3C[i]); }
        for (i = 0; i < 2; i++) { w->group54[i] = func_80215848_69CF48(w->group54[i]); }
        for (i = 0; i != 1; i++) { w->group74[i] = func_80215848_69CF48(w->group74[i]); }
        w->track = 1;
        w->state++;
        /* fall through */
    case 7:
        func_80012090_12C90(w->camera, 0x500);

        if (w->backdrop == 0) {
            w->backdrop = func_80217D24_69F424(arg0);
        }
        func_80217E64_69F564(w->backdrop, 0x7B);
        func_80217E50_69F550(w->backdrop, 0.0f, 5.0f);
        w->unk8 = func_80214B84_69C284(arg0, 0);
        func_80214C98_69C398(w->unk8, 0, 0.0f);
        func_80215318_69CA18(w->unk8, 0.0f, -6.0f, 0.0f);
        func_80215480_69CB80(w->unk8, D_800EEA0);
        w->unkC = func_80214B84_69C284(arg0, 1);
        func_80214C98_69C398(w->unkC, 5, 0.0f);
        func_80215318_69CA18(w->unkC, 12.8f, -72.0f, 41.3f);
        func_80215410_69CB10(w->unkC, 0x3F5);
        w->objects[0] = func_80215780_69CE80(arg0, func_080004E8_6B15B8 + 0x38, 0x292);
        func_8021586C_69CF6C(w->objects[0], -23.0f, -72.0f, 118.4f);
        func_80012348_12F48(w->camera, 60.0f, 4.0f, 4.0f);
        func_800123A8_12FA8(w->camera, 0.0f, 8.0f, 4.0f);
        w->timer = 0;
        w->state++;
        break;
    case 8:
        if (w->timer < 0x3C) {
            break;
        }
        func_80012030_12C30(w->camera, 240.0f);
        func_800120A8_12CA8(w->camera, 0.0f, 0.0f, 244.0f);
        w->timer = 0;
        w->state++;
        break;
    case 9:
        if (w->timer < 0xF0) {
            break;
        }
        func_80012030_12C30(w->camera, 270.0f);
        func_800120A8_12CA8(w->camera, 0.0f, -60.0f, 244.0f);
        func_800121B8_12DB8(w->camera, 0.0f, -60.0f, 4.0f);
        w->state++;
        break;
    case 10:
        if (func_80011F10_12B10(w->camera) == 0) {
            w->unk8 = func_80214C74_69C374(w->unk8);
            w->backdrop = func_80217E00_69F500(w->backdrop);
            func_80012000_12C00(w->camera);
            w->timer = 0;
            w->state++;
        }
        break;
    case 11:
        if (w->timer >= 0x3C) {
            func_80012348_12F48(w->camera, 12.0f, -54.0f, 100.0f);
            func_800123A8_12FA8(w->camera, 14.0f, -68.0f, 4.0f);
            w->timer = 0;
            w->state++;
        }
        break;
    case 12:
        if (func_80218384_69FA84(3) == 0) {
            w->unkF4 = 1;
            w->state++;
        }
        break;
    case 13:
        if (w->timer < 0x78) {
            break;
        }
        w->unkC = func_80214C74_69C374(w->unkC);
        w->objects[0] = func_80215848_69CF48(w->objects[0]);
        w->state++;
        /* fall through */
    case 14:
        w->unk14 = func_80214B84_69C284(arg0, 3);
        func_80214C98_69C398(w->unk14, 0xF, 0.0f);
        func_80215318_69CA18(w->unk14, 9.6f, -7.0f, 2.8f);
        func_80215410_69CB10(w->unk14, 0);
        w->objects[0] = func_80215780_69CE80(arg0, func_08001D00_6B5C00 + 0x48, 0x292);
        func_8021586C_69CF6C(w->objects[0], 0.0f, -180.0f, 0.0f);
        func_80012348_12F48(w->camera, 400.0f, -12.0f, -512.0f);
        func_800123A8_12FA8(w->camera, 24.0f, 0.0f, 0.0f);
        w->backdrop = func_80217D24_69F424(arg0);
        func_80217E64_69F564(w->backdrop, 0x7D);
        func_80217E50_69F550(w->backdrop, 210.0f, -48.0f);
        w->timer = 0;
        w->state++;
        break;
    case 15:
        func_80012030_12C30(w->camera, 270.0f);
        func_800121B8_12DB8(w->camera, 6.0f, 4.0f, 0.0f);
        func_80012030_12C30(w->camera, 5.0f);
        func_80012180_12D80(w->camera, 2, D_802193F0_6A0AF0, 1.0f, 0x10E);
        w->timer = 0;
        w->state++;
        break;
    case 16:
        if (w->timer < 0x168) {
            break;
        }
        w->unk14 = func_80214C74_69C374(w->unk14);
        w->objects[0] = func_80215848_69CF48(w->objects[0]);
        w->unk10 = func_80214B84_69C284(arg0, 2);
        func_80214C98_69C398(w->unk10, 9, 0.0f);
        func_80215318_69CA18(w->unk10, 0.0f, 0.0f, 0.0f);
        func_80215410_69CB10(w->unk10, 0xD4);
        for (i = 0; i != 2; i++) {
            w->objects[i] = func_80215780_69CE80(arg0, D_08000E70_6B1F40 + 8, 0x292);
            func_8021586C_69CF6C(w->objects[i], i * 330 - 50, -81.5f, 0.0f);
            func_8021588C_69CF8C(w->objects[i], -1.1f, 0.0f, 0.0f);
        }

        if (w->backdrop != 0) {
            w->backdrop = func_80217E00_69F500(w->backdrop);
        }
        w->backdrop = func_80217EA0_69F5A0(arg0);
        w->fixedY = 1;
        func_80217E64_69F564(w->backdrop, 0x291);
        func_80217E50_69F550(w->backdrop, 260.0f, 0.0f);
        func_80012348_12F48(w->camera, 58.0f, -6.0f, 2.0f);
        func_800123A8_12FA8(w->camera, 0.0f, 10.0f, 0.0f);
        func_80012030_12C30(w->camera, 180.0f);
        func_80012030_12C30(w->camera, 5.0f);
        func_80012180_12D80(w->camera, 2, D_80219420_6A0B20, 1.0f, 0xF0);
        w->timer = 0;
        w->state++;
        break;
    case 17:
        if (w->objects[0]->motion->z > -140.0f) {
            break;
        }
        func_8021541C_69CB1C(w->unk10, 2.3f, -0.12f);
        func_80214C98_69C398(w->unk10, 0xA, 0.0f);
        w->state++;
        break;
    case 18:
        if (func_80215478_69CB78(w->unk10) < 0.0f) {
            func_80214C98_69C398(w->unk10, 0xB, 0.0f);
            w->state++;
        }
        break;
    case 19:

        if (!(w->unk10->motion->speed > 0.0f)) {
            func_80215318_69CA18(w->unk10, 0.0f, 0.0f, 0.0f);
            func_8021541C_69CB1C(w->unk10, 0.0f, 0.0f);
            func_80214C98_69C398(w->unk10, 0xC, 0.0f);
            w->timer = 0;
            w->state++;
        }
        break;
    case 20:
        if (w->timer == 5) {
            func_80214C98_69C398(w->unk10, 9, 0.0f);
        }
        if (w->timer < 0x8E) {
            break;
        }
        w->unk10 = func_80214C74_69C374(w->unk10);
        for (i = 0; i != 2; i++) { w->objects[i] = func_80215848_69CF48(w->objects[i]); }

        if (w->backdrop != 0) {
            w->backdrop = func_80217FB4_69F6B4(w->backdrop);
        }
        w->fixedY = 0;
        w->state++;
        /* fall through */
    case 21:
        w->unk8 = func_80214B84_69C284(arg0, 0);
        func_80215318_69CA18(w->unk8, 0.0f, 0.0f, 0.0f);
        func_80214C98_69C398(w->unk8, 1, 0.0f);
        func_80215480_69CB80(w->unk8, D_800EEA0);
        func_80215430_69CB30(w->unk8, 0.0f);
        func_80012000_12C00(w->camera);
        func_80012348_12F48(w->camera, 62.0f, 21.0f, 52.0f);
        func_800123A8_12FA8(w->camera, 0.0f, 8.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 22:
        if (w->timer < 0x19) {
            break;
        }
        w->unk8 = func_80214C74_69C374(w->unk8);
        w->unkC = func_80214B84_69C284(arg0, 1);
        func_80215318_69CA18(w->unkC, 0.0f, 0.0f, 0.0f);
        func_80214C98_69C398(w->unkC, 6, 0.0f);
        func_80215430_69CB30(w->unkC, 14.0f);
        func_80012348_12F48(w->camera, -42.0f, -13.0f, 50.0f);
        func_800123A8_12FA8(w->camera, 2.0f, 12.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 23:
        if (w->timer < 0x19) {
            break;
        }
        w->unkC = func_80214C74_69C374(w->unkC);
        w->unk10 = func_80214B84_69C284(arg0, 2);
        func_80215318_69CA18(w->unk10, 0.0f, 0.0f, 0.0f);
        func_80214C98_69C398(w->unk10, 0xD, 0.0f);
        func_80215430_69CB30(w->unk10, 9.0f);
        func_80012348_12F48(w->camera, -14.0f, 17.0f, 46.0f);
        func_800123A8_12FA8(w->camera, -1.0f, 7.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 24:
        if (w->timer < 0x19) {
            break;
        }
        w->unk10 = func_80214C74_69C374(w->unk10);
        w->unk14 = func_80214B84_69C284(arg0, 3);
        func_80215318_69CA18(w->unk14, 0.0f, 0.0f, 0.0f);
        func_80214C98_69C398(w->unk14, 0x10, 0.0f);
        func_80215430_69CB30(w->unk14, 5.0f);
        func_80012348_12F48(w->camera, -24.0f, -3.0f, 46.0f);
        func_800123A8_12FA8(w->camera, 0.0f, 12.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 25:
        if (w->timer < 0x19) {
            break;
        }
        w->unk14 = func_80214C74_69C374(w->unk14);
        w->unk18 = func_80215558_69CC58(arg0);
        func_802156C4_69CDC4(w->unk18, 0.0f, 0.0f, 0.0f);
        func_80215644_69CD44(w->unk18, 0, 0.0f);
        func_802156E4_69CDE4(w->unk18, 4.0f);
        w->unk1C = func_80215558_69CC58(arg0);
        func_802156C4_69CDC4(w->unk1C, 0.0f, 0.0f, 0.0f);
        func_80215644_69CD44(w->unk1C, 1, 0.0f);
        func_802156E4_69CDE4(w->unk1C, 4.0f);
        func_80012348_12F48(w->camera, 0.0f, -13.0f, 94.0f);
        func_800123A8_12FA8(w->camera, 0.0f, 17.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 26:
        if (w->timer >= 2) {
            *(u16 *)(g_system_ptr + 0x3ADB6) = 1;
            w->unk18 = func_80215620_69CD20(w->unk18);
            w->unk1C = func_80215620_69CD20(w->unk1C);
            w->state++;
        }
        break;
    case 27:
        if (func_80218384_69FA84(7) == 0) {
            *(u16 *)(g_system_ptr + 0x3ADB6) = 0;
            w->state++;
        }
        break;
    case 28:
        if (w->timer < 0x19) {
            break;
        }
        w->unkF8 = 1;
        w->state++;
        /* fall through */
    case 29:
        w->state++;
        /* fall through */
    case 30:
        w->objects[0] = func_80216170_69D870(arg0, 0.0f, 0.0f, 0.0f);
        for (i = 1; i != 20; i++) {
            w->objects[i] = func_80216170_69D870(arg0, 0.0f, i * 72, 0.0f);
            func_802160E0_69D7E0(w->objects[i], i * 170);
        }
        w->unk8 = func_80214B84_69C284(arg0, 0);
        func_80215318_69CA18(w->unk8, 0.0f, 900.0f, 0.0f);
        func_80214C98_69C398(w->unk8, 2, 0.0f);
        func_80215480_69CB80(w->unk8, D_800EEA0);
        func_80215338_69CA38(w->unk8, &px, &py, &pz);
        func_8021541C_69CB1C(w->unk8, -8.0f, 0.0f);
        func_80012090_12C90(w->camera, 0x500);
        func_80012348_12F48(w->camera, 0.0f, 720.0f, 15.0f);
        func_800123A8_12FA8(w->camera, px, py, pz);
        func_80012030_12C30(w->camera, 50.0f);
        func_800120A8_12CA8(w->camera, 0.0f, 720.0f, 20.0f);
        w->timer = 0;
        w->state++;
        break;
    case 31:
        func_80215338_69CA38(w->unk8, &px, &py, &pz);
        func_80012030_12C30(w->camera, 1.0f);
        func_800121B8_12DB8(w->camera, px, py, pz);
        if (w->timer < 0x3C) {
            break;
        }
        w->state++;
        w->unk8 = func_80214C74_69C374(w->unk8);
        for (i = 0; i != 20; i++) { w->objects[i] = func_80216218_69D918(w->objects[i]); }
        func_80012F70_13B70(w->unkD0, 0.0f, 100.0f, 100.0f);
        func_80013014_13C14(w->unkD0, 0x40, 0x40, 0x40);
        func_80012000_12C00(w->camera);
        func_80012090_12C90(w->camera, 0xF00);
        func_80012348_12F48(w->camera, 40.0f, 0.0f, 40.0f);
        func_800123A8_12FA8(w->camera, 0.0f, 45.0f, 0.0f);
        w->unk18 = func_80216538_69DC38(arg0, 0.0f, 100.0f, 0.0f);
        func_8021648C_69DB8C(w->unk18, 20.0f);
        func_802164E4_69DBE4(w->unk18, 0.0f);
        w->timer = 0;
        break;
    case 32:
        if (w->timer < 0x14) {
            break;
        }
        func_80216498_69DB98(w->unk18, 5);
        func_80012030_12C30(w->camera, 40.0f);
        func_800121B8_12DB8(w->camera, 0.0f, 16.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 33:
        if (w->timer < 0x32) {
            break;
        }
        w->unk18 = func_802165F8_69DCF8(w->unk18);
        w->unk18 = func_8021684C_69DF4C(arg0, 0.0f, 0.0f, 0.0f);
        func_80012F70_13B70(w->unkD0, 100.0f, 100.0f, 100.0f);
        func_80013014_13C14(w->unkD0, 0x40, 0x40, 0x40);
        func_80012090_12C90(w->camera, 0x640);
        func_80012348_12F48(w->camera, -10.0f, 50.0f, 146.0f);
        func_800123A8_12FA8(w->camera, 0.0f, 31.0f, 0.0f);
        func_80012030_12C30(w->camera, 90.0f);
        func_800120A8_12CA8(w->camera, -10.0f, 35.5f, 134.0f);
        func_800121B8_12DB8(w->camera, 0.0f, 20.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 34:
        if (w->timer < 0x5A) {
            break;
        }
        w->unk18 = func_80216A04_69E104(w->unk18);
        w->objects[0] = func_80216E30_69E530(arg0, 0.0f, -8.0f, -22.0f);
        func_80012F70_13B70(w->unkD0, -100.0f, -50.0f, 100.0f);
        func_80013014_13C14(w->unkD0, 0x40, 0x40, 0x40);
        func_80012000_12C00(w->camera);
        func_80012090_12C90(w->camera, 0x3C0);
        func_800123A8_12FA8(w->camera, 0.0f, 0.0f, 0.0f);
        func_80012348_12F48(w->camera, 90.6f, -53.0f, 194.4f);
        func_80012030_12C30(w->camera, 3.0f);
        func_80012180_12D80(w->camera, 2, D_80219450_6A0B50, 1.0f, 0x3C);
        w->count = 0;
        w->timer = -0x28;
        w->state++;
        break;
    case 35:

        if ((w->timer >= 0x28) && (w->timer < 0x38) && ((w->timer % 5) == 0)) {
            i = w->count + 1;
            w->objects[i] = func_80217B08_69F208(arg0, 0.0f, -39.0f, 0.0f);
            func_80217764_69EE64(w->objects[i], 6);
            func_80217928_69F028(w->objects[i], 20.0f);
            func_80217874_69EF74(w->objects[i], 0.0f, (f32) (-19.0 - ((f64) w->count * 0.2)), 0.0f);
            func_80217984_69F084(w->objects[i], 0.2f);
            func_80217938_69F038(w->objects[i], (f32) (((f64) w->count * 0.001) + 0.1));
            func_80217A30_69F130(w->objects[i], 0);
            func_80217AD0_69F1D0(w->objects[i], 0);
            func_802179C8_69F0C8(w->objects[i], w->count * 42 + 128);
            w->count = (s32) (w->count + 1);
        }
        if (w->timer == 0x50) {
            for (i = 1; i != 6; i++) {
                if (w->objects[i] != 0) {
                    w->objects[i] = func_80217C70_69F370(w->objects[i]);
                }
            }
            w->objects[1] = func_80217B08_69F208(arg0, 0.0f, -19.6f, 0.0f);
            func_80217764_69EE64(w->objects[1], 6);
            func_80217984_69F084(w->objects[1], 0.103f);
            func_80217A30_69F130(w->objects[1], 0xFF);
            func_80217AD0_69F1D0(w->objects[1], 0);
            w->timer = 0;
            w->state++;
        }
        break;
    case 36:

        if (w->timer == 1) {
            func_80012030_12C30(w->camera, 85.0f);
            func_800121B8_12DB8(w->camera, 0.0f, 0.0f, 0.0f);
            func_800120A8_12CA8(w->camera, 2.0f, -1.3f, 145.9f);
            func_80216DB0_69E4B0(w->objects[0], 100.0f);
            func_80216DBC_69E4BC(w->objects[0], 0);
        } else if (w->timer == 0x37) {
            func_80217928_69F028(w->objects[1], 16.0f);
            func_80217A60_69F160(w->objects[1], 0xFF);
        } else if (w->timer == 0x41) {

            if (w->objects[0] != 0) {
                w->objects[0] = func_80216F00_69E600(w->objects[0]);
            }
        } else if (w->timer == 0x55) {
            w->timer = 0;
            w->objects[1] = func_80217C70_69F370(w->objects[1]);
            *(u16 *)(g_system_ptr + 0x3ADB6) = 1;
            w->state++;
        }
        break;
    case 37:
        if (func_80218384_69FA84(8) == 0) {
            w->unkFC = 1;
            w->state++;
        }
        break;
    case 38:
        *(u16 *)(g_system_ptr + 0x3ADB6) = 0;
        w->state++;

        /* fall through */
    case 39:

        if (w->backdrop == 0) {
            w->backdrop = func_80217D24_69F424(arg0);
        }
        func_80217E64_69F564(w->backdrop, 0x7D);
        w->unk18 = func_80214B84_69C284(arg0, 4);
        func_80215440_69CB40(w->unk18, 0.8f);
        func_80214C98_69C398(w->unk18, 0x13, 0.0f);
        func_80215318_69CA18(w->unk18, -28.5f, -20.0f, -33.5f);
        func_80215410_69CB10(w->unk18, 0x105);
        func_80012F70_13B70(w->unkD0, -100.0f, 100.0f, 100.0f);
        func_80013014_13C14(w->unkD0, 0x60, 0x60, 0x60);
        func_80012F90_13B90(w->unkD0, 0xFF, 0x64, 0x64);
        func_80012090_12C90(w->camera, 0x1040);
        func_80012348_12F48(w->camera, 48.0f, -16.0f, -82.0f);
        func_80215338_69CA38(w->unk18, &px, &py, &pz);
        func_800123A8_12FA8(w->camera, px, py + 25.0f, pz);
        func_80012030_12C30(w->camera, 5.0f);
        func_80012180_12D80(w->camera, 2, D_80219480_6A0B80, 1.0f, 0x78);
        w->unk7C = func_80215780_69CE80(arg0, func_08005098_6C9258 + 0x18, 0x290);
        func_802158AC_69CFAC(w->unk7C, 0.1f);
        w->timer = 0;
        w->state++;
        break;
    case 40:
        if ((f64) w->timer < 132.0) {
            break;
        }
        *(u8 *)(g_system_ptr + 0x3ADCA) = 2;
        w->unk20 = func_80214B84_69C284(arg0, 5);
        func_80215440_69CB40(w->unk20, 0.8f);
        func_80214C98_69C398(w->unk20, 0x14, 0.0f);
        func_80215318_69CA18(w->unk20, 28.0f, -24.0f, -37.6f);
        func_80215410_69CB10(w->unk20, 0x32E);
        func_80012348_12F48(w->camera, 2.4f, -10.1f, -119.8f);
        func_80215338_69CA38(w->unk20, &px, &py, &pz);
        func_800123A8_12FA8(w->camera, px, py + 25.0f, pz);
        func_80012030_12C30(w->camera, 45.0f);
        func_800120A8_12CA8(w->camera, -35.6f, 23.9f, -65.8f);
        w->timer = 0;
        w->state++;
        break;
    case 41:
        if (!((f64) w->timer < 45.0)) {
            func_80215430_69CB30(w->unk18, 16.0f);
            func_80012348_12F48(w->camera, -61.6f, 23.9f, -131.8f);
            func_800123A8_12FA8(w->camera, 5.0f, 1.0f, -37.6f);
            func_80012030_12C30(w->camera, 60.0f);
            func_800120A8_12CA8(w->camera, 48.4f, 23.9f, -101.8f);
            w->timer = 0;
            w->state++;
        }
        break;
    case 42:
        if ((w->unk100 == 0) && (func_80218384_69FA84(9) == 0)) {
            w->unk100 = 1;
        }
        if ((f64) w->timer < 69.0) {
            break;
        }
        *(u8 *)(g_system_ptr + 0x3ADCA) = 1;
        w->unk18 = func_80214C74_69C374(w->unk18);
        w->unk20 = func_80214C74_69C374(w->unk20);
        w->unk7C = func_80215848_69CF48(w->unk7C);
        func_80217E50_69F550(w->backdrop, 540.0f, 40.0f);
        w->unk8 = func_80214B84_69C284(arg0, 0);
        func_80215318_69CA18(w->unk8, 0.0f, 0.0f, 0.0f);
        func_80214C98_69C398(w->unk8, 3, 0.0f);
        func_80215480_69CB80(w->unk8, D_800EEA0);
        func_80012090_12C90(w->camera, 0xA00);
        func_80012348_12F48(w->camera, 22.0f, -2.0f, 14.0f);
        func_800123A8_12FA8(w->camera, 0.0f, 10.0f, 20.0f);
        func_80012030_12C30(w->camera, 180.0f);
        func_800120A8_12CA8(w->camera, 26.0f, -2.0f, 42.0f);
        func_800121B8_12DB8(w->camera, -20.0f, 19.0f, -4.0f);
        func_80012F70_13B70(w->unkD0, -100.0f, 100.0f, 100.0f);
        func_80013014_13C14(w->unkD0, 0x40, 0x40, 0x40);
        func_80012F90_13B90(w->unkD0, 0xFF, 0xFF, 0xFF);
        w->unkC = func_80214B84_69C284(arg0, 1);
        func_80215318_69CA18(w->unkC, -13.0f, 0.0f, -13.0f);
        func_80214C98_69C398(w->unkC, 7, 0.0f);
        func_8021530C_69CA0C(w->unkC, 60.0f);
        func_80215364_69CA64(w->unkC, -13.0f, 0.0f, 0.0f);
        w->unk10 = func_80214B84_69C284(arg0, 2);
        func_80214C98_69C398(w->unk10, 9, 0.0f);
        func_80215318_69CA18(w->unk10, -26.0f, 0.0f, -26.0f);
        func_8021530C_69CA0C(w->unk10, 120.0f);
        func_80215364_69CA64(w->unk10, -26.0f, 0.0f, 0.0f);
        w->unk14 = func_80214B84_69C284(arg0, 3);
        func_80215318_69CA18(w->unk14, -39.0f, 0.0f, -39.0f);
        func_80214C98_69C398(w->unk14, 0x11, 0.0f);
        func_8021530C_69CA0C(w->unk14, 180.0f);
        func_80215364_69CA64(w->unk14, -39.0f, 0.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 43:
        if ((f64) w->timer < 390.0) {
            break;
        }
        w->unk8 = func_80214C74_69C374(w->unk8);
        w->unkC = func_80214C74_69C374(w->unkC);
        w->unk10 = func_80214C74_69C374(w->unk10);
        w->unk14 = func_80214C74_69C374(w->unk14);
        w->backdrop = func_80217E00_69F500(w->backdrop);
        w->state++;
        w->unk104 = 1;
        /* fall through */
    case 44:
        w->unk8 = func_80214B84_69C284(arg0, 0);
        func_80214C98_69C398(w->unk8, 4, 0.0f);
        func_80215480_69CB80(w->unk8, D_8012EA0);
        func_80012348_12F48(w->camera, 0.0f, 2.0f, 50.0f);
        func_800123A8_12FA8(w->camera, 0.0f, 10.0f, 0.0f);
        func_80012030_12C30(w->camera, 240.0f);
        func_800120A8_12CA8(w->camera, 0.0f, 4.0f, 155.0f);
        func_800121B8_12DB8(w->camera, 0.0f, 18.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 45:
        if (w->timer < 0x1E) {
            break;
        }
        w->unkC = func_80214B84_69C284(arg0, 1);
        func_80214C98_69C398(w->unkC, 8, 0.0f);
        func_80215318_69CA18(w->unkC, 50.0f, 0.0f, 0.0f);
        func_8021530C_69CA0C(w->unkC, 60.0f);
        func_80215364_69CA64(w->unkC, 13.5f, 0.0f, 0.0f);
        func_80215410_69CB10(w->unkC, 0);
        w->unk14 = func_80214B84_69C284(arg0, 3);
        func_80214C98_69C398(w->unk14, 0x12, 0.0f);
        func_80215318_69CA18(w->unk14, -100.0f, 0.0f, 0.0f);
        func_8021530C_69CA0C(w->unk14, 120.0f);
        func_80215364_69CA64(w->unk14, -13.5f, 0.0f, 0.0f);
        func_80215410_69CB10(w->unk14, 0);
        w->unk10 = func_80214B84_69C284(arg0, 2);
        func_80214C98_69C398(w->unk10, 0xE, 0.0f);
        func_80215318_69CA18(w->unk10, -150.0f, 0.0f, 0.0f);
        func_8021530C_69CA0C(w->unk10, 180.0f);
        func_80215364_69CA64(w->unk10, -27.0f, 0.0f, 0.0f);
        func_80215410_69CB10(w->unk10, 0);
        w->timer = 0;
        w->state++;
        break;
    case 46:
        if (w->timer < 0x12C) {
            break;
        }
        w->unkD8 = func_80218228_69F928(arg0, 0xFF, 0xFF, 0xFF, 0x96, 3, 3, 0xA);
        w->unk18 = func_80215558_69CC58(arg0);
        func_802156F4_69CDF4(w->unk18, 1.5f);
        func_802156E4_69CDE4(w->unk18, 4.0f);
        func_802156C4_69CDC4(w->unk18, 0.0f, 20.0f, -90.0f);
        w->unk1C = func_80215558_69CC58(arg0);
        func_80215644_69CD44(w->unk1C, 1, 0.0f);
        func_802156F4_69CDF4(w->unk1C, 1.5f);
        func_802156E4_69CDE4(w->unk1C, 4.0f);
        func_802156C4_69CDC4(w->unk1C, 0.0f, 20.0f, -90.0f);
        w->objects[0] = func_80215780_69CE80(arg0, func_080004E8_6B15B8 + 0x38, 0x292);
        func_8021586C_69CF6C(w->objects[0], -2.0f, -66.0f, 118.4f);
        w->backdrop = func_80217D24_69F424(arg0);
        func_80217E64_69F564(w->backdrop, 0x7B);
        w->timer = 0;
        w->state++;
        break;
    case 47:
        if (w->timer >= 0x5A) {
            func_80218350_69FA50(w->unkD8);
            w->unkD8 = 0;
            w->state++;
        }
        break;
    case 48:
        ((SystemCounters *)g_system_ptr)->counter++;
        break;
    }
    w->timer++;
    if (w->track && w->backdrop && w->camera) {
        view = func_800124C8_130C8(w->camera);
        dx = view->x - view->tx;
        dy = view->y - view->ty;
        dz = view->z - view->tz;
        distance = sqrtf(dx * dx + dz * dz);
        angle = func_80016270_16E70(dz, dx) / 3.141592653589793;
        pitch = func_80016270_16E70(dy, distance) / 3.141592653589793 + 0.5;
        if (angle < 0.0f) {
            angle += 1.0f;
        }
        if (pitch < 0.0f) {
            pitch += 1.0f;
        } else if (pitch > 1.0f) {
            pitch -= (s32)pitch;
        }
        func_80217E8C_69F58C(w->backdrop, &x, &y);
        func_80217E70_69F570(w->backdrop, &width, &height);
        func_80217E3C_69F53C(w->backdrop, width * angle, w->fixedY ? y : height * pitch);
    }
}
