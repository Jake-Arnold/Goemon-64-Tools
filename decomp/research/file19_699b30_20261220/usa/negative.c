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
extern u8 *D_8015C5C8_15D1C8;
extern const u8 D_800A1B0[];
extern const u8 D_08000E70_6AD3C0[];
extern const u8 D_800E310[];
extern const u8 D_800E808[];
extern const u8 D_800EEA0[];
extern const u8 D_8012EA0[];
extern const u8 D_80214600_69C000[];
extern const u8 D_80214630_69C030[];
extern const u8 D_80214660_69C060[];
extern const u8 D_80214690_69C090[];
extern const u8 func_080004E8_6ACA38[];
extern const u8 func_08001D14_6B1124[];
extern const u8 func_08005090_6C47E0[];

f32 sqrtf(f32);
#pragma intrinsic (sqrtf)
s32 func_80012380_12F80(SceneObject *);
void func_80012470_13070(SceneObject *);
void func_800124A0_130A0(SceneObject *, f32);
void func_80012500_13100(SceneObject *, s32);
void func_80012518_13118(SceneObject *, f32, f32, f32);
void func_800125F0_131F0(SceneObject *, s32, const u8 *, f32, s32);
void func_80012628_13228(SceneObject *, f32, f32, f32);
void func_800127B8_133B8(SceneObject *, f32, f32, f32);
void func_80012818_13418(SceneObject *, f32, f32, f32);
View * func_80012938_13538(SceneObject *);
void func_800133E0_13FE0(SceneObject *, f32, f32, f32);
void func_80013400_14000(SceneObject *, s32, s32, s32);
void func_80013484_14084(SceneObject *, s32, s32, s32);
f32 func_800166E0_172E0(f32, f32);
void func_80038B98_39798(s32);
void func_8003D310_3DF10(s32);
SceneObject * func_8020FD8C_69778C(Actor *, s32);
SceneObject * func_8020FE7C_69787C(SceneObject *);
void func_8020FEA0_6978A0(SceneObject *, s32, f32);
void func_80210514_697F14(SceneObject *, f32);
void func_80210520_697F20(SceneObject *, f32, f32, f32);
void func_80210540_697F40(SceneObject *, f32 *, f32 *, f32 *);
void func_8021056C_697F6C(SceneObject *, f32, f32, f32);
void func_80210618_698018(SceneObject *, s32);
void func_80210624_698024(SceneObject *, f32, f32);
void func_80210638_698038(SceneObject *, f32);
void func_80210648_698048(SceneObject *, f32);
f32 func_80210680_698080(SceneObject *);
void func_80210688_698088(SceneObject *, const u8 *);
SceneObject * func_80210760_698160(Actor *);
SceneObject * func_80210828_698228(SceneObject *);
void func_8021084C_69824C(SceneObject *, s32, f32);
void func_802108CC_6982CC(SceneObject *, f32, f32, f32);
void func_802108EC_6982EC(SceneObject *, f32);
void func_802108FC_6982FC(SceneObject *, f32);
SceneObject * func_80210988_698388(Actor *, const u8 *, s32);
SceneObject * func_80210A50_698450(SceneObject *);
void func_80210A74_698474(SceneObject *, f32, f32, f32);
void func_80210A94_698494(SceneObject *, f32, f32, f32);
void func_80210AB4_6984B4(SceneObject *, f32);
SceneObject * func_80210B54_698554(Actor *);
SceneObject * func_80210C34_698634(SceneObject *);
void func_80210C58_698658(SceneObject *, f32, f32, f32);
void func_80210C78_698678(SceneObject *, u16);
SceneObject * func_80210E58_698858(Actor *);
SceneObject * func_80210F5C_69895C(SceneObject *);
void func_80210F80_698980(SceneObject *, f32, f32, f32);
void func_80210FA0_6989A0(SceneObject *, f32 *, f32 *, f32 *);
void func_80210FC0_6989C0(SceneObject *, f32, f32, f32);
void func_80210FE0_6989E0(SceneObject *, f32);
void func_80211018_698A18(SceneObject *, s32);
void func_80211020_698A20(SceneObject *, s32);
void func_802112E8_698CE8(SceneObject *, f32);
SceneObject * func_80211378_698D78(Actor *, f32, f32, f32);
SceneObject * func_80211420_698E20(SceneObject *);
void func_80211694_699094(SceneObject *, f32);
void func_802116A0_6990A0(SceneObject *, s32);
void func_802116EC_6990EC(SceneObject *, f32);
SceneObject * func_80211740_699140(Actor *, f32, f32, f32);
SceneObject * func_80211800_699200(SceneObject *);
SceneObject * func_80211A54_699454(Actor *, f32, f32, f32);
SceneObject * func_80211C0C_69960C(SceneObject *);
void func_80211FB8_6999B8(SceneObject *, f32);
void func_80211FC4_6999C4(SceneObject *, s32);
SceneObject * func_80212038_699A38(Actor *, f32, f32, f32);
SceneObject * func_80212108_699B08(SceneObject *);
void func_8021296C_69A36C(SceneObject *, s32);
void func_80212A7C_69A47C(SceneObject *, f32, f32, f32);
void func_80212B30_69A530(SceneObject *, f32);
void func_80212B40_69A540(SceneObject *, f32);
void func_80212B8C_69A58C(SceneObject *, f32);
void func_80212BD0_69A5D0(SceneObject *, u8);
void func_80212C38_69A638(SceneObject *, s32);
void func_80212C68_69A668(SceneObject *, s32);
void func_80212CD8_69A6D8(SceneObject *, s32);
SceneObject * func_80212D10_69A710(Actor *, f32, f32, f32);
SceneObject * func_80212E78_69A878(SceneObject *);
SceneObject * func_80212F2C_69A92C(Actor *);
SceneObject * func_80213008_69AA08(SceneObject *);
void func_80213044_69AA44(SceneObject *, f32, f32);
void func_80213058_69AA58(SceneObject *, f32, f32);
void func_8021306C_69AA6C(SceneObject *, s32);
void func_80213078_69AA78(SceneObject *, s32 *, s32 *);
void func_80213094_69AA94(SceneObject *, f32 *, f32 *);
SceneObject * func_802130A8_69AAA8(Actor *);
SceneObject * func_802131BC_69ABBC(SceneObject *);
SceneObject * func_80213430_69AE30(Actor *, s32, s32, s32, s32, s32, s32, s32);
void func_80213558_69AF58(SceneObject *);
void func_80213580_69AF80(SceneObject *);
s32 func_8021358C_69AF8C(s32);

void func_8020D640_695040(Actor *arg0, s32 arg1) {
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
        switch (*(u16 *)(D_8015C5C8_15D1C8 + 0x3ADF4)) {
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
        func_8021358C_69AF8C(1);
        func_8003D310_3DF10(0x308);
        w->unkEC = 1;
        w->backdrop = func_80212F2C_69A92C(arg0);
        w->track = 0;
        func_8021306C_69AA6C(w->backdrop, 0x7B);
        func_80213058_69AA58(w->backdrop, 0.0f, 200.0f);
        func_80038B98_39798(0x20);
        w->unkD8 = func_80213430_69AE30(arg0, 0, 0, 0, 0xFF, 0, 0, 0x1E);
        func_80213580_69AF80(w->unkD8);
        for (i = 0; i < 1; i++) {
            w->group28[i] = func_80210B54_698554(arg0);
            func_80210C58_698658(w->group28[i], i * 450 + 130, -50.0f, 0.0f);
            func_80210C78_698678(w->group28[i], i * 256);
        }
        for (i = 0; i < 1; i++) {
            w->group3C[i] = func_80210988_698388(arg0, D_800A1B0, 0x28D);
            func_80210A74_698474(w->group3C[i], i * 290, -50.0f, -250.0f);
            func_80210AB4_6984B4(w->group3C[i], 0.5f);
            func_80210A94_698494(w->group3C[i], -0.2f, 0.0f, 0.0f);
        }
        for (i = 0; i < 2; i++) {
            w->group54[i] = func_80210988_698388(arg0, D_800E310, 0x28D);
            func_80210A74_698474(w->group54[i], i * 400, -50.0f, -500.0f);
            func_80210AB4_6984B4(w->group54[i], 0.5f);
            func_80210A94_698494(w->group54[i], -0.2f, 0.0f, 0.0f);
        }
        for (i = 0; i != 1; i++) {
            w->group74[i] = func_80210988_698388(arg0, D_800E808, 0x28D);
            func_80210A74_698474(w->group74[i], i * 500, -50.0f, 40.0f);
            func_80210AB4_6984B4(w->group74[i], 0.5f);
            func_80210A94_698494(w->group74[i], -0.2f, 0.0f, 0.0f);
        }
        func_80012500_13100(w->camera, 0xC80);
        func_800127B8_133B8(w->camera, -2.0f, 1.0f, 208.0f);
        func_80012818_13418(w->camera, 0.0f, -12.0f, 53.0f);
        w->timer = 0;
        w->state++;
        break;
    case 4:
        if (w->timer < 0x1E0) {
            break;
        }
        w->unk24 = func_80210E58_698858(arg0);
        func_80210FE0_6989E0(w->unk24, 0.8f);
        func_80210F80_698980(w->unk24, 0.0f, -4.0f, 190.0f);
        func_80211018_698A18(w->unk24, 0xF0);
        func_80211020_698A20(w->unk24, 0xFF);
        func_80210FC0_6989C0(w->unk24, 0.0f, 0.0f, -0.27f);
        w->state++;
        break;
    case 5:
        func_80210FA0_6989A0(w->unk24, &px, &py, &pz);
        if ((f64) pz <= 130.0) {
            func_80210F80_698980(w->unk24, 0.0f, -4.0f, 130.0f);
            func_80210FC0_6989C0(w->unk24, 0.0f, 0.0f, 0.0f);
            w->state++;
        }
        break;
    case 6:
        if (w->timer < 0x384) {
            break;
        }
        w->unk24 = func_80210F5C_69895C(w->unk24);
        for (i = 0; i < 1; i++) { w->group28[i] = func_80210C34_698634(w->group28[i]); }
        for (i = 0; i < 1; i++) { w->group3C[i] = func_80210A50_698450(w->group3C[i]); }
        for (i = 0; i < 2; i++) { w->group54[i] = func_80210A50_698450(w->group54[i]); }
        for (i = 0; i != 1; i++) { w->group74[i] = func_80210A50_698450(w->group74[i]); }
        w->track = 1;
        w->state++;
        /* fall through */
    case 7:
        func_80012500_13100(w->camera, 0x500);

        if (w->backdrop == 0) {
            w->backdrop = func_80212F2C_69A92C(arg0);
        }
        func_8021306C_69AA6C(w->backdrop, 0x7B);
        func_80213058_69AA58(w->backdrop, 0.0f, 5.0f);
        w->unk8 = func_8020FD8C_69778C(arg0, 0);
        func_8020FEA0_6978A0(w->unk8, 0, 0.0f);
        func_80210520_697F20(w->unk8, 0.0f, -6.0f, 0.0f);
        func_80210688_698088(w->unk8, D_800EEA0);
        w->unkC = func_8020FD8C_69778C(arg0, 1);
        func_8020FEA0_6978A0(w->unkC, 5, 0.0f);
        func_80210520_697F20(w->unkC, 12.8f, -72.0f, 41.3f);
        func_80210618_698018(w->unkC, 0x3F5);
        w->objects[0] = func_80210988_698388(arg0, func_080004E8_6ACA38 + 0x38, 0x292);
        func_80210A74_698474(w->objects[0], -23.0f, -72.0f, 118.4f);
        func_800127B8_133B8(w->camera, 60.0f, 4.0f, 4.0f);
        func_80012818_13418(w->camera, 0.0f, 8.0f, 4.0f);
        w->timer = 0;
        w->state++;
        break;
    case 8:
        if (w->timer < 0x3C) {
            break;
        }
        func_800124A0_130A0(w->camera, 240.0f);
        func_80012518_13118(w->camera, 0.0f, 0.0f, 244.0f);
        w->timer = 0;
        w->state++;
        break;
    case 9:
        if (w->timer < 0xF0) {
            break;
        }
        func_800124A0_130A0(w->camera, 270.0f);
        func_80012518_13118(w->camera, 0.0f, -60.0f, 244.0f);
        func_80012628_13228(w->camera, 0.0f, -60.0f, 4.0f);
        w->state++;
        break;
    case 10:
        if (func_80012380_12F80(w->camera) == 0) {
            w->unk8 = func_8020FE7C_69787C(w->unk8);
            w->backdrop = func_80213008_69AA08(w->backdrop);
            func_80012470_13070(w->camera);
            w->timer = 0;
            w->state++;
        }
        break;
    case 11:
        if (w->timer >= 0x3C) {
            func_800127B8_133B8(w->camera, 12.0f, -54.0f, 100.0f);
            func_80012818_13418(w->camera, 14.0f, -68.0f, 4.0f);
            w->timer = 0;
            w->state++;
        }
        break;
    case 12:
        if (func_8021358C_69AF8C(3) == 0) {
            w->unkF4 = 1;
            w->state++;
        }
        break;
    case 13:
        if (w->timer < 0x78) {
            break;
        }
        w->unkC = func_8020FE7C_69787C(w->unkC);
        w->objects[0] = func_80210A50_698450(w->objects[0]);
        w->state++;
        /* fall through */
    case 14:
        w->unk14 = func_8020FD8C_69778C(arg0, 3);
        func_8020FEA0_6978A0(w->unk14, 0xF, 0.0f);
        func_80210520_697F20(w->unk14, 9.6f, -7.0f, 2.8f);
        func_80210618_698018(w->unk14, 0);
        w->objects[0] = func_80210988_698388(arg0, func_08001D14_6B1124 + 0x34, 0x292);
        func_80210A74_698474(w->objects[0], 0.0f, -180.0f, 0.0f);
        func_800127B8_133B8(w->camera, 400.0f, -12.0f, -512.0f);
        func_80012818_13418(w->camera, 24.0f, 0.0f, 0.0f);
        w->backdrop = func_80212F2C_69A92C(arg0);
        func_8021306C_69AA6C(w->backdrop, 0x7D);
        func_80213058_69AA58(w->backdrop, 210.0f, -48.0f);
        w->timer = 0;
        w->state++;
        break;
    case 15:
        func_800124A0_130A0(w->camera, 270.0f);
        func_80012628_13228(w->camera, 6.0f, 4.0f, 0.0f);
        func_800124A0_130A0(w->camera, 5.0f);
        func_800125F0_131F0(w->camera, 2, D_80214600_69C000, 1.0f, 0x10E);
        w->timer = 0;
        w->state++;
        break;
    case 16:
        if (w->timer < 0x168) {
            break;
        }
        w->unk14 = func_8020FE7C_69787C(w->unk14);
        w->objects[0] = func_80210A50_698450(w->objects[0]);
        w->unk10 = func_8020FD8C_69778C(arg0, 2);
        func_8020FEA0_6978A0(w->unk10, 9, 0.0f);
        func_80210520_697F20(w->unk10, 0.0f, 0.0f, 0.0f);
        func_80210618_698018(w->unk10, 0xD4);
        for (i = 0; i != 2; i++) {
            w->objects[i] = func_80210988_698388(arg0, D_08000E70_6AD3C0 + 8, 0x292);
            func_80210A74_698474(w->objects[i], i * 330 - 50, -81.5f, 0.0f);
            func_80210A94_698494(w->objects[i], -1.1f, 0.0f, 0.0f);
        }

        if (w->backdrop != 0) {
            w->backdrop = func_80213008_69AA08(w->backdrop);
        }
        w->backdrop = func_802130A8_69AAA8(arg0);
        w->fixedY = 1;
        func_8021306C_69AA6C(w->backdrop, 0x291);
        func_80213058_69AA58(w->backdrop, 260.0f, 0.0f);
        func_800127B8_133B8(w->camera, 58.0f, -6.0f, 2.0f);
        func_80012818_13418(w->camera, 0.0f, 10.0f, 0.0f);
        func_800124A0_130A0(w->camera, 180.0f);
        func_800124A0_130A0(w->camera, 5.0f);
        func_800125F0_131F0(w->camera, 2, D_80214630_69C030, 1.0f, 0xF0);
        w->timer = 0;
        w->state++;
        break;
    case 17:
        if (w->objects[0]->motion->z > -140.0f) {
            break;
        }
        func_80210624_698024(w->unk10, 2.3f, -0.12f);
        func_8020FEA0_6978A0(w->unk10, 0xA, 0.0f);
        w->state++;
        break;
    case 18:
        if (func_80210680_698080(w->unk10) < 0.0f) {
            func_8020FEA0_6978A0(w->unk10, 0xB, 0.0f);
            w->state++;
        }
        break;
    case 19:

        if (!(w->unk10->motion->speed > 0.0f)) {
            func_80210520_697F20(w->unk10, 0.0f, 0.0f, 0.0f);
            func_80210624_698024(w->unk10, 0.0f, 0.0f);
            func_8020FEA0_6978A0(w->unk10, 0xC, 0.0f);
            w->timer = 0;
            w->state++;
        }
        break;
    case 20:
        if (w->timer == 5) {
            func_8020FEA0_6978A0(w->unk10, 9, 0.0f);
        }
        if (w->timer < 0x8E) {
            break;
        }
        w->unk10 = func_8020FE7C_69787C(w->unk10);
        for (i = 0; i != 2; i++) { w->objects[i] = func_80210A50_698450(w->objects[i]); }

        if (w->backdrop != 0) {
            w->backdrop = func_802131BC_69ABBC(w->backdrop);
        }
        w->fixedY = 0;
        w->state++;
        /* fall through */
    case 21:
        w->unk8 = func_8020FD8C_69778C(arg0, 0);
        func_80210520_697F20(w->unk8, 0.0f, 0.0f, 0.0f);
        func_8020FEA0_6978A0(w->unk8, 1, 0.0f);
        func_80210688_698088(w->unk8, D_800EEA0);
        func_80210638_698038(w->unk8, 0.0f);
        func_80012470_13070(w->camera);
        func_800127B8_133B8(w->camera, 62.0f, 21.0f, 52.0f);
        func_80012818_13418(w->camera, 0.0f, 8.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 22:
        if (w->timer < 0x19) {
            break;
        }
        w->unk8 = func_8020FE7C_69787C(w->unk8);
        w->unkC = func_8020FD8C_69778C(arg0, 1);
        func_80210520_697F20(w->unkC, 0.0f, 0.0f, 0.0f);
        func_8020FEA0_6978A0(w->unkC, 6, 0.0f);
        func_80210638_698038(w->unkC, 14.0f);
        func_800127B8_133B8(w->camera, -42.0f, -13.0f, 50.0f);
        func_80012818_13418(w->camera, 2.0f, 12.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 23:
        if (w->timer < 0x19) {
            break;
        }
        w->unkC = func_8020FE7C_69787C(w->unkC);
        w->unk10 = func_8020FD8C_69778C(arg0, 2);
        func_80210520_697F20(w->unk10, 0.0f, 0.0f, 0.0f);
        func_8020FEA0_6978A0(w->unk10, 0xD, 0.0f);
        func_80210638_698038(w->unk10, 9.0f);
        func_800127B8_133B8(w->camera, -14.0f, 17.0f, 46.0f);
        func_80012818_13418(w->camera, -1.0f, 7.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 24:
        if (w->timer < 0x19) {
            break;
        }
        w->unk10 = func_8020FE7C_69787C(w->unk10);
        w->unk14 = func_8020FD8C_69778C(arg0, 3);
        func_80210520_697F20(w->unk14, 0.0f, 0.0f, 0.0f);
        func_8020FEA0_6978A0(w->unk14, 0x10, 0.0f);
        func_80210638_698038(w->unk14, 5.0f);
        func_800127B8_133B8(w->camera, -24.0f, -3.0f, 46.0f);
        func_80012818_13418(w->camera, 0.0f, 12.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 25:
        if (w->timer < 0x19) {
            break;
        }
        w->unk14 = func_8020FE7C_69787C(w->unk14);
        w->unk18 = func_80210760_698160(arg0);
        func_802108CC_6982CC(w->unk18, 0.0f, 0.0f, 0.0f);
        func_8021084C_69824C(w->unk18, 0, 0.0f);
        func_802108EC_6982EC(w->unk18, 4.0f);
        w->unk1C = func_80210760_698160(arg0);
        func_802108CC_6982CC(w->unk1C, 0.0f, 0.0f, 0.0f);
        func_8021084C_69824C(w->unk1C, 1, 0.0f);
        func_802108EC_6982EC(w->unk1C, 4.0f);
        func_800127B8_133B8(w->camera, 0.0f, -13.0f, 94.0f);
        func_80012818_13418(w->camera, 0.0f, 17.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 26:
        if (w->timer >= 2) {
            *(u16 *)(D_8015C5C8_15D1C8 + 0x3ADB6) = 1;
            w->unk18 = func_80210828_698228(w->unk18);
            w->unk1C = func_80210828_698228(w->unk1C);
            w->state++;
        }
        break;
    case 27:
        if (func_8021358C_69AF8C(7) == 0) {
            *(u16 *)(D_8015C5C8_15D1C8 + 0x3ADB6) = 0;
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
        w->objects[0] = func_80211378_698D78(arg0, 0.0f, 0.0f, 0.0f);
        for (i = 1; i != 20; i++) {
            w->objects[i] = func_80211378_698D78(arg0, 0.0f, i * 72, 0.0f);
            func_802112E8_698CE8(w->objects[i], i * 170);
        }
        w->unk8 = func_8020FD8C_69778C(arg0, 0);
        func_80210520_697F20(w->unk8, 0.0f, 900.0f, 0.0f);
        func_8020FEA0_6978A0(w->unk8, 2, 0.0f);
        func_80210688_698088(w->unk8, D_800EEA0);
        func_80210540_697F40(w->unk8, &px, &py, &pz);
        func_80210624_698024(w->unk8, -8.0f, 0.0f);
        func_80012500_13100(w->camera, 0x500);
        func_800127B8_133B8(w->camera, 0.0f, 720.0f, 15.0f);
        func_80012818_13418(w->camera, px, py, pz);
        func_800124A0_130A0(w->camera, 50.0f);
        func_80012518_13118(w->camera, 0.0f, 720.0f, 20.0f);
        w->timer = 0;
        w->state++;
        break;
    case 31:
        func_80210540_697F40(w->unk8, &px, &py, &pz);
        func_800124A0_130A0(w->camera, 1.0f);
        func_80012628_13228(w->camera, px, py, pz);
        if (w->timer < 0x3C) {
            break;
        }
        w->state++;
        w->unk8 = func_8020FE7C_69787C(w->unk8);
        for (i = 0; i != 20; i++) { w->objects[i] = func_80211420_698E20(w->objects[i]); }
        func_800133E0_13FE0(w->unkD0, 0.0f, 100.0f, 100.0f);
        func_80013484_14084(w->unkD0, 0x40, 0x40, 0x40);
        func_80012470_13070(w->camera);
        func_80012500_13100(w->camera, 0xF00);
        func_800127B8_133B8(w->camera, 40.0f, 0.0f, 40.0f);
        func_80012818_13418(w->camera, 0.0f, 45.0f, 0.0f);
        w->unk18 = func_80211740_699140(arg0, 0.0f, 100.0f, 0.0f);
        func_80211694_699094(w->unk18, 20.0f);
        func_802116EC_6990EC(w->unk18, 0.0f);
        w->timer = 0;
        break;
    case 32:
        if (w->timer < 0x14) {
            break;
        }
        func_802116A0_6990A0(w->unk18, 5);
        func_800124A0_130A0(w->camera, 40.0f);
        func_80012628_13228(w->camera, 0.0f, 16.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 33:
        if (w->timer < 0x32) {
            break;
        }
        w->unk18 = func_80211800_699200(w->unk18);
        w->unk18 = func_80211A54_699454(arg0, 0.0f, 0.0f, 0.0f);
        func_800133E0_13FE0(w->unkD0, 100.0f, 100.0f, 100.0f);
        func_80013484_14084(w->unkD0, 0x40, 0x40, 0x40);
        func_80012500_13100(w->camera, 0x640);
        func_800127B8_133B8(w->camera, -10.0f, 50.0f, 146.0f);
        func_80012818_13418(w->camera, 0.0f, 31.0f, 0.0f);
        func_800124A0_130A0(w->camera, 90.0f);
        func_80012518_13118(w->camera, -10.0f, 35.5f, 134.0f);
        func_80012628_13228(w->camera, 0.0f, 20.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 34:
        if (w->timer < 0x5A) {
            break;
        }
        w->unk18 = func_80211C0C_69960C(w->unk18);
        w->objects[0] = func_80212038_699A38(arg0, 0.0f, -8.0f, -22.0f);
        func_800133E0_13FE0(w->unkD0, -100.0f, -50.0f, 100.0f);
        func_80013484_14084(w->unkD0, 0x40, 0x40, 0x40);
        func_80012470_13070(w->camera);
        func_80012500_13100(w->camera, 0x3C0);
        func_80012818_13418(w->camera, 0.0f, 0.0f, 0.0f);
        func_800127B8_133B8(w->camera, 90.6f, -53.0f, 194.4f);
        func_800124A0_130A0(w->camera, 3.0f);
        func_800125F0_131F0(w->camera, 2, D_80214660_69C060, 1.0f, 0x3C);
        w->count = 0;
        w->timer = -0x28;
        w->state++;
        break;
    case 35:

        if ((w->timer >= 0x28) && (w->timer < 0x38) && ((w->timer % 5) == 0)) {
            i = w->count + 1;
            w->objects[i] = func_80212D10_69A710(arg0, 0.0f, -39.0f, 0.0f);
            func_8021296C_69A36C(w->objects[i], 6);
            func_80212B30_69A530(w->objects[i], 20.0f);
            func_80212A7C_69A47C(w->objects[i], 0.0f, (f32) (-19.0 - ((f64) w->count * 0.2)), 0.0f);
            func_80212B8C_69A58C(w->objects[i], 0.2f);
            func_80212B40_69A540(w->objects[i], (f32) (((f64) w->count * 0.001) + 0.1));
            func_80212C38_69A638(w->objects[i], 0);
            func_80212CD8_69A6D8(w->objects[i], 0);
            func_80212BD0_69A5D0(w->objects[i], w->count * 42 + 128);
            w->count = (s32) (w->count + 1);
        }
        if (w->timer == 0x50) {
            for (i = 1; i != 6; i++) {
                if (w->objects[i] != 0) {
                    w->objects[i] = func_80212E78_69A878(w->objects[i]);
                }
            }
            w->objects[1] = func_80212D10_69A710(arg0, 0.0f, -19.6f, 0.0f);
            func_8021296C_69A36C(w->objects[1], 6);
            func_80212B8C_69A58C(w->objects[1], 0.103f);
            func_80212C38_69A638(w->objects[1], 0xFF);
            func_80212CD8_69A6D8(w->objects[1], 0);
            w->timer = 0;
            w->state++;
        }
        break;
    case 36:

        if (w->timer == 1) {
            func_800124A0_130A0(w->camera, 85.0f);
            func_80012628_13228(w->camera, 0.0f, 0.0f, 0.0f);
            func_80012518_13118(w->camera, 2.0f, -1.3f, 145.9f);
            func_80211FB8_6999B8(w->objects[0], 100.0f);
            func_80211FC4_6999C4(w->objects[0], 0);
        } else if (w->timer == 0x37) {
            func_80212B30_69A530(w->objects[1], 16.0f);
            func_80212C68_69A668(w->objects[1], 0xFF);
        } else if (w->timer == 0x41) {

            if (w->objects[0] != 0) {
                w->objects[0] = func_80212108_699B08(w->objects[0]);
            }
        } else if (w->timer == 0x55) {
            w->timer = 0;
            w->objects[1] = func_80212E78_69A878(w->objects[1]);
            *(u16 *)(D_8015C5C8_15D1C8 + 0x3ADB6) = 1;
            w->state++;
        }
        break;
    case 37:
        if (func_8021358C_69AF8C(8) == 0) {
            w->unkFC = 1;
            w->state++;
        }
        break;
    case 38:
        *(u16 *)(D_8015C5C8_15D1C8 + 0x3ADB6) = 0;
        w->state++;

        /* fall through */
    case 39:

        if (w->backdrop == 0) {
            w->backdrop = func_80212F2C_69A92C(arg0);
        }
        func_8021306C_69AA6C(w->backdrop, 0x7D);
        w->unk18 = func_8020FD8C_69778C(arg0, 4);
        func_80210648_698048(w->unk18, 0.8f);
        func_8020FEA0_6978A0(w->unk18, 0x13, 0.0f);
        func_80210520_697F20(w->unk18, -28.5f, -20.0f, -33.5f);
        func_80210618_698018(w->unk18, 0x105);
        func_800133E0_13FE0(w->unkD0, -100.0f, 100.0f, 100.0f);
        func_80013484_14084(w->unkD0, 0x60, 0x60, 0x60);
        func_80013400_14000(w->unkD0, 0xFF, 0x64, 0x64);
        func_80012500_13100(w->camera, 0x1040);
        func_800127B8_133B8(w->camera, 48.0f, -16.0f, -82.0f);
        func_80210540_697F40(w->unk18, &px, &py, &pz);
        func_80012818_13418(w->camera, px, py + 25.0f, pz);
        func_800124A0_130A0(w->camera, 5.0f);
        func_800125F0_131F0(w->camera, 2, D_80214690_69C090, 1.0f, 0x78);
        w->unk7C = func_80210988_698388(arg0, func_08005090_6C47E0 + 0x20, 0x290);
        func_80210AB4_6984B4(w->unk7C, 0.1f);
        w->timer = 0;
        w->state++;
        break;
    case 40:
        if ((f64) w->timer < 132.0) {
            break;
        }
        *(u8 *)(D_8015C5C8_15D1C8 + 0x3ADCA) = 2;
        w->unk20 = func_8020FD8C_69778C(arg0, 5);
        func_80210648_698048(w->unk20, 0.8f);
        func_8020FEA0_6978A0(w->unk20, 0x14, 0.0f);
        func_80210520_697F20(w->unk20, 28.0f, -24.0f, -37.6f);
        func_80210618_698018(w->unk20, 0x32E);
        func_800127B8_133B8(w->camera, 2.4f, -10.1f, -119.8f);
        func_80210540_697F40(w->unk20, &px, &py, &pz);
        func_80012818_13418(w->camera, px, py + 25.0f, pz);
        func_800124A0_130A0(w->camera, 45.0f);
        func_80012518_13118(w->camera, -35.6f, 23.9f, -65.8f);
        w->timer = 0;
        w->state++;
        break;
    case 41:
        if (!((f64) w->timer < 45.0)) {
            func_80210638_698038(w->unk18, 16.0f);
            func_800127B8_133B8(w->camera, -61.6f, 23.9f, -131.8f);
            func_80012818_13418(w->camera, 5.0f, 1.0f, -37.6f);
            func_800124A0_130A0(w->camera, 60.0f);
            func_80012518_13118(w->camera, 48.4f, 23.9f, -101.8f);
            w->timer = 0;
            w->state++;
        }
        break;
    case 42:
        if ((w->unk100 == 0) && (func_8021358C_69AF8C(9) == 0)) {
            w->unk100 = 1;
        }
        if ((f64) w->timer < 69.0) {
            break;
        }
        *(u8 *)(D_8015C5C8_15D1C8 + 0x3ADCA) = 1;
        w->unk18 = func_8020FE7C_69787C(w->unk18);
        w->unk20 = func_8020FE7C_69787C(w->unk20);
        w->unk7C = func_80210A50_698450(w->unk7C);
        func_80213058_69AA58(w->backdrop, 540.0f, 40.0f);
        w->unk8 = func_8020FD8C_69778C(arg0, 0);
        func_80210520_697F20(w->unk8, 0.0f, 0.0f, 0.0f);
        func_8020FEA0_6978A0(w->unk8, 3, 0.0f);
        func_80210688_698088(w->unk8, D_800EEA0);
        func_80012500_13100(w->camera, 0xA00);
        func_800127B8_133B8(w->camera, 22.0f, -2.0f, 14.0f);
        func_80012818_13418(w->camera, 0.0f, 10.0f, 20.0f);
        func_800124A0_130A0(w->camera, 180.0f);
        func_80012518_13118(w->camera, 26.0f, -2.0f, 42.0f);
        func_80012628_13228(w->camera, -20.0f, 19.0f, -4.0f);
        func_800133E0_13FE0(w->unkD0, -100.0f, 100.0f, 100.0f);
        func_80013484_14084(w->unkD0, 0x40, 0x40, 0x40);
        func_80013400_14000(w->unkD0, 0xFF, 0xFF, 0xFF);
        w->unkC = func_8020FD8C_69778C(arg0, 1);
        func_80210520_697F20(w->unkC, -13.0f, 0.0f, -13.0f);
        func_8020FEA0_6978A0(w->unkC, 7, 0.0f);
        func_80210514_697F14(w->unkC, 60.0f);
        func_8021056C_697F6C(w->unkC, -13.0f, 0.0f, 0.0f);
        w->unk10 = func_8020FD8C_69778C(arg0, 2);
        func_8020FEA0_6978A0(w->unk10, 9, 0.0f);
        func_80210520_697F20(w->unk10, -26.0f, 0.0f, -26.0f);
        func_80210514_697F14(w->unk10, 120.0f);
        func_8021056C_697F6C(w->unk10, -26.0f, 0.0f, 0.0f);
        w->unk14 = func_8020FD8C_69778C(arg0, 3);
        func_80210520_697F20(w->unk14, -39.0f, 0.0f, -39.0f);
        func_8020FEA0_6978A0(w->unk14, 0x11, 0.0f);
        func_80210514_697F14(w->unk14, 180.0f);
        func_8021056C_697F6C(w->unk14, -39.0f, 0.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 43:
        if ((f64) w->timer < 390.0) {
            break;
        }
        w->unk8 = func_8020FE7C_69787C(w->unk8);
        w->unkC = func_8020FE7C_69787C(w->unkC);
        w->unk10 = func_8020FE7C_69787C(w->unk10);
        w->unk14 = func_8020FE7C_69787C(w->unk14);
        w->backdrop = func_80213008_69AA08(w->backdrop);
        w->state++;
        w->unk104 = 1;
        /* fall through */
    case 44:
        w->unk8 = func_8020FD8C_69778C(arg0, 0);
        func_8020FEA0_6978A0(w->unk8, 4, 0.0f);
        func_80210688_698088(w->unk8, D_8012EA0);
        func_800127B8_133B8(w->camera, 0.0f, 2.0f, 50.0f);
        func_80012818_13418(w->camera, 0.0f, 10.0f, 0.0f);
        func_800124A0_130A0(w->camera, 240.0f);
        func_80012518_13118(w->camera, 0.0f, 4.0f, 155.0f);
        func_80012628_13228(w->camera, 0.0f, 18.0f, 0.0f);
        w->timer = 0;
        w->state++;
        break;
    case 45:
        if (w->timer < 0x1E) {
            break;
        }
        w->unkC = func_8020FD8C_69778C(arg0, 1);
        func_8020FEA0_6978A0(w->unkC, 8, 0.0f);
        func_80210520_697F20(w->unkC, 50.0f, 0.0f, 0.0f);
        func_80210514_697F14(w->unkC, 60.0f);
        func_8021056C_697F6C(w->unkC, 13.5f, 0.0f, 0.0f);
        func_80210618_698018(w->unkC, 0);
        w->unk14 = func_8020FD8C_69778C(arg0, 3);
        func_8020FEA0_6978A0(w->unk14, 0x12, 0.0f);
        func_80210520_697F20(w->unk14, -100.0f, 0.0f, 0.0f);
        func_80210514_697F14(w->unk14, 120.0f);
        func_8021056C_697F6C(w->unk14, -13.5f, 0.0f, 0.0f);
        func_80210618_698018(w->unk14, 0);
        w->unk10 = func_8020FD8C_69778C(arg0, 2);
        func_8020FEA0_6978A0(w->unk10, 0xE, 0.0f);
        func_80210520_697F20(w->unk10, -150.0f, 0.0f, 0.0f);
        func_80210514_697F14(w->unk10, 180.0f);
        func_8021056C_697F6C(w->unk10, -27.0f, 0.0f, 0.0f);
        func_80210618_698018(w->unk10, 0);
        w->timer = 0;
        w->state++;
        break;
    case 46:
        if (w->timer < 0x12C) {
            break;
        }
        w->unkD8 = func_80213430_69AE30(arg0, 0xFF, 0xFF, 0xFF, 0x96, 3, 3, 0xA);
        w->unk18 = func_80210760_698160(arg0);
        func_802108FC_6982FC(w->unk18, 1.5f);
        func_802108EC_6982EC(w->unk18, 4.0f);
        func_802108CC_6982CC(w->unk18, 0.0f, 20.0f, -90.0f);
        w->unk1C = func_80210760_698160(arg0);
        func_8021084C_69824C(w->unk1C, 1, 0.0f);
        func_802108FC_6982FC(w->unk1C, 1.5f);
        func_802108EC_6982EC(w->unk1C, 4.0f);
        func_802108CC_6982CC(w->unk1C, 0.0f, 20.0f, -90.0f);
        w->objects[0] = func_80210988_698388(arg0, func_080004E8_6ACA38 + 0x38, 0x292);
        func_80210A74_698474(w->objects[0], -2.0f, -66.0f, 118.4f);
        w->backdrop = func_80212F2C_69A92C(arg0);
        func_8021306C_69AA6C(w->backdrop, 0x7B);
        w->timer = 0;
        w->state++;
        break;
    case 47:
        if (w->timer >= 0x5A) {
            func_80213558_69AF58(w->unkD8);
            w->unkD8 = 0;
            w->state++;
        }
        break;
    case 48:
        ((SystemCounters *)D_8015C5C8_15D1C8)->counter++;
        break;
    }
    w->timer++;
    if (w->track && w->backdrop && w->camera) {
        view = func_80012938_13538(w->camera);
        dx = view->x - view->tx;
        dy = view->y - view->ty;
        dz = view->z - view->tz;
        distance = sqrtf(dx * dx + dz * dz);
        angle = func_800166E0_172E0(dz, dx) / 3.141592653589793;
        pitch = func_800166E0_172E0(dy, distance) / 3.141592653589793 + 0.5;
        if (angle < 0.0f) {
            angle += 1.0f;
        }
        if (pitch < 0.0f) {
            pitch += 1.0f;
        } else if (pitch > 1.0f) {
            pitch -= (s32)pitch;
        }
        func_80213094_69AA94(w->backdrop, &x, &y);
        func_80213078_69AA78(w->backdrop, &width, &height);
        func_80213044_69AA44(w->backdrop, width * angle, w->fixedY ? y : height * pitch);
    }
}
