typedef struct { unsigned char opaque[0x30]; unsigned int displayList; } RenderEntry;
typedef struct { unsigned int unknown; float parameter, alpha, target, speed; } Fade;
typedef struct { unsigned short x, y, width, height; } ClipRegion;
typedef struct { unsigned char common[0x5c]; union { Fade fade; ClipRegion clip; } work; } Scene;
typedef void (*SceneProc)(Scene *, RenderEntry *);
extern void func_8020D5A4_676F84(Scene *, RenderEntry *);
extern Scene *func_80034E08_35A08(Scene *, SceneProc, int);
extern void func_800119D4_125D4(Scene *, int);

Scene *func_8020D6B4_677094(Scene *owner, int x, int y, int width, int height, int attribute) {
    Scene *object;
    ClipRegion *clip;
    object = func_80034E08_35A08(owner, func_8020D5A4_676F84, 0);
    if (!object) return 0;
    clip = &object->work.clip;
    func_800119D4_125D4(object, attribute);
    clip->x = x;
    clip->y = y;
    clip->width = height;
    clip->height = height;
    return object;
}
