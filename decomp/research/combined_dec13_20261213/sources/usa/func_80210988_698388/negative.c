typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 fields[4]; } Part;
typedef struct { u8 head[0x5C]; Part part; } Actor;
typedef struct { u8 head[0x1C]; f32 scale[3]; } Render;
extern Actor *func_80034E08_35A08(void *, void (*)(void), s32);
extern void func_80210934_698334(void);
extern Render *func_8000DBF0_E7F0(void *, u32, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);

extern u8 D_802146D8_69C0D8[];


Actor *func_80210988_698388(void *arg, u32 address, u16 kind) {
    Actor *actor;
    
    Part *part;
    Render *render;
    actor = func_80034E08_35A08(arg, func_80210934_698334, 0);
    if (!actor) return 0;
    render = func_8000DBF0_E7F0(actor, address + 0x50000000, D_802146D8_69C0D8,
        0.0f, 0.0f, 0.0f, 0, 0, 0, 0.1f, 0.1f, 0.1f, kind, 0);
    part = (Part *)(((u32)actor + 0x5C) | 0U);
    part->fields[0] = part->fields[1] = part->fields[2] = 0.0f;
    render->scale[0] = 1.0f;
    render->scale[1] = 1.0f;
    render->scale[2] = 1.0f;
    return actor;
}
