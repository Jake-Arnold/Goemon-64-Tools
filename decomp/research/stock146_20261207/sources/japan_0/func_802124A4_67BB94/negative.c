typedef struct { unsigned char opaque[0x30]; unsigned int displayList; } RenderEntry;
typedef struct { unsigned int unknown; float parameter, alpha, target, speed; } Fade;
typedef struct { unsigned short x, y, width, height; } ClipRegion;
typedef struct { unsigned char common[0x5c]; union { Fade fade; ClipRegion clip; } work; } Scene;
typedef void (*SceneProc)(Scene *, RenderEntry *);
extern void func_80212394_67BA84(Scene *, RenderEntry *);
extern Scene *func_80034A78_35678(Scene *, SceneProc, int);
extern void func_80011560_12160(Scene *, int);

Scene *func_802124A4_67BB94(Scene *owner, int x, int y, int width, int height, int attribute) {
    Scene *object;
    ClipRegion *clip;
    object = func_80034A78_35678(owner, func_80212394_67BA84, 0);
    if (!object) return 0;
    clip = &object->work.clip;
    func_80011560_12160(object, attribute);
    clip->x = x;
    clip->y = y;
    clip->width = height;
    clip->height = height;
    return object;
}
