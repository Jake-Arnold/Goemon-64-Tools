typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 fields[15]; s32 handle; } Part;
typedef struct { u8 head[0x5C]; Part part; } Actor;
typedef struct { u8 head[0x1C]; f32 scale[3]; } Render;
extern Actor *func_80034E08_35A08(void *, void (*)(void), s32);
extern void func_802106A4_6980A4(void);
extern Render *func_8000DBF0_E7F0(void *, u32, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern s32 func_80011A38_12638(void *, s32);
extern u8 D_802146D8_69C0D8[];
extern u8 func_08001228_6AE5E8[];

Actor *func_80210760_698160(void *arg) {
    Actor *actor;
    
    Part *part;
    Render *render;
    actor = func_80034E08_35A08(arg, func_802106A4_6980A4, 0);
    if (!actor) return 0;
    render = func_8000DBF0_E7F0(actor, (u32)(func_08001228_6AE5E8 + 0x14) + 0x60000000, D_802146D8_69C0D8,
        0.0f, 0.0f, 0.0f, 0, 0, 0, 0.1f, 0.1f, 0.1f, 0x28E, 0);
    part = (Part *)(((u32)actor + 0x5C) | 0U);
    part->fields[4] = part->fields[5] = part->fields[6] = 0.0f;
    part->handle = func_80011A38_12638(actor, 8);
    return actor;
}
