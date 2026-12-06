typedef struct { unsigned char opaque[0x30]; unsigned int displayList; } RenderEntry;
typedef struct { unsigned int unknown; float parameter, alpha, target, speed; } Fade;
typedef struct { unsigned short x, y, width, height; } ClipRegion;
typedef struct { unsigned char common[0x5c]; union { Fade fade; ClipRegion clip; } work; } Scene;
typedef void (*SceneProc)(Scene *, RenderEntry *);
extern void func_8020D338_676D18(Scene *, RenderEntry *);
extern Scene *func_80034E08_35A08(Scene *, SceneProc, int);
extern void func_800119D4_125D4(Scene *, int);

Scene *func_8020D540_676F20(Scene *owner) {
    Scene *object;
    Fade *fade;
    object = func_80034E08_35A08(owner, func_8020D338_676D18, 0);
    if (!object) return 0;
    fade = &object->work.fade;
    func_800119D4_125D4(object, 11);
    fade->parameter = 16.0f;
    fade->alpha = 255.0f;
    return object;
}
