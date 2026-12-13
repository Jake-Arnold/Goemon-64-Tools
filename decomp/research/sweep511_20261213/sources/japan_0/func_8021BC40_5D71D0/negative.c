typedef signed char s8;
typedef unsigned short u16;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

typedef struct {
    char reserved[0x28];
    float frame;
    unsigned *list;
    unsigned material;
    unsigned short key;
    char gap[6];
    unsigned short id;
    char pad[6];
    unsigned short fallback;
    char tail[0x36];
    unsigned char flags, unused;
    unsigned short rate;
} Model;

typedef struct {
    unsigned short *ids;
    unsigned *lists;
} Resource;

extern Resource *D_8023B678_5F6C08[];
extern void func_80013DA8_149A8(Model *);

extern Resource *D_8023B674_5F6C04[];
extern float D_8023F228_5FA7B8;
extern int func_80013D54_14954(int);
extern void func_8021B3B0_5D6940(int, int);
extern void func_800136A4_142A4(int);

void func_8021BC40_5D71D0(void *actor, int item) {
    float scale = D_8023F228_5FA7B8;
    Model *model = M2C_FIELD(actor, Model **, 0x18);

    M2C_FIELD(model, float *, 0x1C) = scale;
    M2C_FIELD(model, float *, 0x20) = scale;
    M2C_FIELD(model, float *, 0x24) = scale;
    model->list = (unsigned *)(D_8023B678_5F6C08[M2C_FIELD(actor, int *, 0xD0) - 1]->lists[item] + 0x40000000);
    model->key = D_8023B678_5F6C08[M2C_FIELD(actor, int *, 0xD0) - 1]->ids[0];
    if (func_80013D54_14954(model->key) == -1) {
        func_8021B3B0_5D6940(M2C_FIELD(actor, u16 *, 0x5C), model->key);
        func_800136A4_142A4(model->key);
    }
    model->id = D_8023B674_5F6C04[M2C_FIELD(actor, int *, 0xD0)]->ids[1];
    if (func_80013D54_14954(model->id) == -1) {
        func_8021B3B0_5D6940(M2C_FIELD(actor, u16 *, 0x5C), model->id);
        func_800136A4_142A4(model->id);
    }
    model->fallback = 0x151;
    if (model->id == model->key || model->fallback == model->key) model->key = 0;
    func_80013DA8_149A8(model);
}
