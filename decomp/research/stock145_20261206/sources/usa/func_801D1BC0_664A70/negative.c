typedef struct { unsigned char opaque[0x30]; unsigned int displayList; } RenderEntry;
typedef struct { unsigned int unknown; float parameter, alpha, target, speed; } Fade;
typedef struct { unsigned short x, y, width, height; } ClipRegion;
typedef struct { unsigned char common[0x5c]; union { Fade fade; ClipRegion clip; } work; } Scene;
typedef void (*SceneProc)(Scene *, RenderEntry *);
extern void func_801D19D0_664880(Scene *, RenderEntry *);
extern Scene *func_80034E08_35A08(Scene *, SceneProc, int);
extern void func_800119D4_125D4(Scene *, int);

Scene *func_801D1BC0_664A70(Scene *owner) {
    Scene *object;
    Fade *fade;
    object = func_80034E08_35A08(owner, func_801D19D0_664880, 0);
    if (!object) return 0;
    fade = &object->work.fade;
    func_800119D4_125D4(object, 11);
    fade->parameter = 17.0f;
    fade->alpha = 255.0f;
    return object;
}
