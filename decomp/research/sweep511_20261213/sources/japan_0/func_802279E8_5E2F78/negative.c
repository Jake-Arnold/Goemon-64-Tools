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

void func_802279E8_5E2F78(void *actor, int item, float speed, int flags) {
    Model *model = M2C_FIELD(actor, Model **, 0x18);
    model->rate = (u16)(speed * 256.0f);
    if (flags) model->flags |= flags;
    else model->flags = 0;
    model->list = (unsigned *)D_8023B678_5F6C08[M2C_FIELD(actor, u16 *, 0x5E) - 1]->lists[item];
    model->frame = 0.0f;
    model->key = D_8023B678_5F6C08[M2C_FIELD(actor, u16 *, 0x5E) - 1]->ids[0];
    model->id = D_8023B678_5F6C08[M2C_FIELD(actor, u16 *, 0x5E) - 1]->ids[1];
    model->fallback = 0x151;
    if (model->id == model->key || model->fallback == model->key) model->key = 0;
    func_80013DA8_149A8(model);
}
