typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

f32 func_80003D40_4940(u16);                /* extern */
f32 func_80003DD0_49D0(u16);                        /* extern */
extern f64 D_8023F258_5FA7E8;
extern f64 D_8023F260_5FA7F0;
extern f64 D_8023F268_5FA7F8;
extern f64 D_8023F270_5FA800;
extern f64 D_8023F278_5FA808;
extern f64 D_8023F280_5FA810;

void func_8021D574_5D8B04(void *actor) {
    u16 angle;
    int left;
    void *model;

    if (!(M2C_FIELD(actor, u8 *, 0x8C))) {
        model = M2C_FIELD(actor, void **, 0x18);
        M2C_FIELD(actor, u8 *, 0x8C)--;
        if (M2C_FIELD(actor, u8 *, 0x8C)) {
            if (M2C_FIELD(actor, s32 *, 0x64) & 4) {
                angle = ((M2C_FIELD(actor, u8 *, 0x8C) << 10) / 16) & 1023;
                M2C_FIELD(model, f32 *, 0x1C) = D_8023F260_5FA7F0 - func_80003D40_4940(angle) * D_8023F258_5FA7E8;
                M2C_FIELD(model, f32 *, 0x20) = D_8023F270_5FA800 - func_80003DD0_49D0(angle) * D_8023F268_5FA7F8;
                M2C_FIELD(model, f32 *, 0x24) = D_8023F280_5FA810 - func_80003D40_4940(angle) * D_8023F278_5FA808;
            }
            if ((M2C_FIELD(actor, s32 *, 0x64) & 8) && (M2C_FIELD(actor, u8 *, 0x8C) & 1)) {
                /* The alternate effect has no emitted body. */
            }
        } else {
            M2C_FIELD(actor, s32 *, 0x68) &= ~1;
        }
    }
}
