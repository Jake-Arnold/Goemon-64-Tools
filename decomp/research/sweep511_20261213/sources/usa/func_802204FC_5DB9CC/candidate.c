typedef signed char s8;
typedef unsigned short u16;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern int func_8003F1FC_3FDFC(int);

void func_802204FC_5DB9CC(void *actor, int id) {
    void *model = M2C_FIELD(actor, void **, 0x18);

    float unit = 1.0f;
    if (func_8003F1FC_3FDFC(id) != -1) {
        M2C_FIELD(model, u16 *, 0x7E) = (u16)((float)M2C_FIELD(actor, u16 *, 0xA8) * 3.0f);
    } else {
        M2C_FIELD(model, u16 *, 0x7E) = (u16)((float)M2C_FIELD(actor, u16 *, 0xA8) * unit);
    }
}
