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

extern Resource *D_80236988_5F1E58[];
extern void func_80014218_14E18(Model *);

extern Resource *D_80236984_5F1E54[];
extern float D_8023A518_5F59E8;
extern int func_800141C4_14DC4(int);
extern void func_80216640_5D1B10(int, int);
extern void func_80013B14_14714(int);

void func_80216ED0_5D23A0(void *actor, int item) {
    float scale = D_8023A518_5F59E8;
    Model *model = M2C_FIELD(actor, Model **, 0x18);

    M2C_FIELD(model, float *, 0x1C) = scale;
    M2C_FIELD(model, float *, 0x20) = scale;
    M2C_FIELD(model, float *, 0x24) = scale;
    model->list = (unsigned *)(D_80236988_5F1E58[M2C_FIELD(actor, int *, 0xD0) - 1]->lists[item] + 0x40000000);
    model->key = D_80236988_5F1E58[M2C_FIELD(actor, int *, 0xD0) - 1]->ids[0];
    if (func_800141C4_14DC4(model->key) == -1) {
        func_80216640_5D1B10(M2C_FIELD(actor, u16 *, 0x5C), model->key);
        func_80013B14_14714(model->key);
    }
    model->id = D_80236984_5F1E54[M2C_FIELD(actor, int *, 0xD0)]->ids[1];
    if (func_800141C4_14DC4(model->id) == -1) {
        func_80216640_5D1B10(M2C_FIELD(actor, u16 *, 0x5C), model->id);
        func_80013B14_14714(model->id);
    }
    model->fallback = 0x152;
    if (model->id == model->key || model->fallback == model->key) model->key = 0;
    func_80014218_14E18(model);
}
