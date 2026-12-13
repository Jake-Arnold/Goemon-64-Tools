typedef signed char s8;
typedef unsigned short u16;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern int func_8003EE68_3FA68(int);

void func_8022526C_5E07FC(void *actor, int id) {
    void *model = M2C_FIELD(actor, void **, 0x18);

    float unit = 2.0f;
    if (func_8003EE68_3FA68(id) != -1) {
        M2C_FIELD(model, u16 *, 0x7E) = (u16)((float)M2C_FIELD(actor, u16 *, 0xA8) * 3.0f);
    } else {
        M2C_FIELD(model, u16 *, 0x7E) = (u16)((float)M2C_FIELD(actor, u16 *, 0xA8) * unit);
    }
}
