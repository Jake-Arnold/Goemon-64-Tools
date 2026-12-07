typedef struct { unsigned char opaque[0x30]; unsigned int displayList; } RenderEntry;
typedef struct { unsigned int unknown; float parameter, alpha, target, speed; } Fade;
typedef struct { unsigned short x, y, width, height; } ClipRegion;
typedef struct { unsigned char common[0x5c]; union { Fade fade; ClipRegion clip; } work; } Scene;
typedef void (*SceneProc)(Scene *, RenderEntry *);
extern void func_801D7140_669690(Scene *, RenderEntry *);
extern Scene *func_80034A78_35678(Scene *, SceneProc, int);
extern void func_80011560_12160(Scene *, int);

Scene *func_801D7330_669880(Scene *owner) {
    Scene *object;
    Fade *fade;
    object = func_80034A78_35678(owner, func_801D7140_669690, 0);
    if (!object) return 0;
    fade = &object->work.fade;
    func_80011560_12160(object, 11);
    fade->parameter = 16.0f;
    fade->alpha = 255.0f;
    return object;
}
