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
extern void func_8021B3BC_5D694C(void *, int, float, int);
extern int func_80228510_5E3AA0(void *, int, float, int);
extern void func_80034E8C_35A8C(void *);
extern char func_80227F10_5E34A0[], D_8023D5F0_5F8B80[];
extern float D_8023F7C4_5FAD54;

void func_80227E0C_5E339C(void *actor, Object *first) {
    Object *cursor;
    int i;
    float scale;

    M2C_FIELD(actor, void **, 0xD0) = D_8023D5F0_5F8B80;
    first->x = 0.0f;
    first->y = -50.0f;
    first->z = 50.0f;
    M2C_FIELD(actor, s16 *, 0x5E) = 0x12F;
    func_8021B3BC_5D694C(actor, 0, 1.0f, 1);
    scale = D_8023F7C4_5FAD54;
    cursor = first;
    cursor->scaleX = cursor->scaleY = cursor->scaleZ = scale;
    for (i = 0; i < 8; i++) {
        if (!func_80228510_5E3AA0(actor, 0, 1.0f, 1)) break;
        cursor = cursor->next;
        cursor->scaleX = cursor->scaleY = cursor->scaleZ = scale;
    }
    M2C_FIELD(actor, s32 *, 0x60) = 0x02A007E1;
    func_80034E8C_35A8C(func_80227F10_5E34A0);
}
