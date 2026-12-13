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

void func_80222C78_5DE148(void *actor, int item, float speed, int flags) {
    Model *model = M2C_FIELD(actor, Model **, 0x18);
    model->rate = (u16)(speed * 256.0f);
    if (flags) model->flags |= flags;
    else model->flags = 0;
    model->list = (unsigned *)D_80236988_5F1E58[M2C_FIELD(actor, u16 *, 0x5E) - 1]->lists[item];
    model->frame = 0.0f;
    model->key = D_80236988_5F1E58[M2C_FIELD(actor, u16 *, 0x5E) - 1]->ids[0];
    model->id = D_80236988_5F1E58[M2C_FIELD(actor, u16 *, 0x5E) - 1]->ids[1];
    model->fallback = 0x152;
    if (model->id == model->key || model->fallback == model->key) model->key = 0;
    func_80014218_14E18(model);
}
