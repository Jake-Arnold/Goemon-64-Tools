typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

f32 func_80003E10_4A10(u16);                /* extern */
f32 func_80003EA0_4AA0(u16);                        /* extern */
extern f64 D_8023A548_5F5A18;
extern f64 D_8023A550_5F5A20;
extern f64 D_8023A558_5F5A28;
extern f64 D_8023A560_5F5A30;
extern f64 D_8023A568_5F5A38;
extern f64 D_8023A570_5F5A40;

void func_80218804_5D3CD4(void *actor) {
    u16 angle;
    int left;
    void *model;

    if (!(M2C_FIELD(actor, u8 *, 0x8C))) {
        model = M2C_FIELD(actor, void **, 0x18);
        M2C_FIELD(actor, u8 *, 0x8C)--;
        if (M2C_FIELD(actor, u8 *, 0x8C)) {
            if (M2C_FIELD(actor, s32 *, 0x64) & 4) {
                angle = ((M2C_FIELD(actor, u8 *, 0x8C) << 10) / 16) & 1023;
                M2C_FIELD(model, f32 *, 0x1C) = D_8023A550_5F5A20 - func_80003E10_4A10(angle) * D_8023A548_5F5A18;
                M2C_FIELD(model, f32 *, 0x20) = D_8023A560_5F5A30 - func_80003EA0_4AA0(angle) * D_8023A558_5F5A28;
                M2C_FIELD(model, f32 *, 0x24) = D_8023A570_5F5A40 - func_80003E10_4A10(angle) * D_8023A568_5F5A38;
            }
            if ((M2C_FIELD(actor, s32 *, 0x64) & 8) && (M2C_FIELD(actor, u8 *, 0x8C) & 1)) {
                /* The alternate effect has no emitted body. */
            }
        } else {
            M2C_FIELD(actor, s32 *, 0x68) &= ~1;
        }
    }
}
