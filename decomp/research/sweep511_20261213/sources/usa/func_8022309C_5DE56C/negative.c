typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

typedef struct Object {
    struct Object *next;
    int reserved;
    float x, y, z;
    char gap[8];
    float scaleX, scaleY, scaleZ;
} Object;
extern void func_8021664C_5D1B1C(void *, int, float, int);
extern int func_802237A0_5DEC70(void *, int, float, int);
extern void func_8003521C_35E1C(void *);
extern char func_802231A0_5DE670[], D_80238900_5F3DD0[];
extern float D_8023AAB4_5F5F84;

void func_8022309C_5DE56C(void *actor, Object *first) {
    Object *cursor;
    int i;
    float scale;

    M2C_FIELD(actor, void **, 0xD0) = D_80238900_5F3DD0;
    first->x = 0.0f;
    first->y = -50.0f;
    first->z = 50.0f;
    M2C_FIELD(actor, s16 *, 0x5E) = 0x12e;
    func_8021664C_5D1B1C(actor, 0, 1.0f, 1);
    scale = D_8023AAB4_5F5F84;
    cursor = first;
    cursor->scaleX = cursor->scaleY = cursor->scaleZ = scale;
    for (i = 0; i < 8; i++) {
        if (!func_802237A0_5DEC70(actor, 0, 1.0f, 1)) break;
        cursor = cursor->next;
        cursor->scaleX = cursor->scaleY = cursor->scaleZ = scale;
    }
    M2C_FIELD(actor, s32 *, 0x60) = 0x02A007E1;
    func_8003521C_35E1C(func_802231A0_5DE670);
}
