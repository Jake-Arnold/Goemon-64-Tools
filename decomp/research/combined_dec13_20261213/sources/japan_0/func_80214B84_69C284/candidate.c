typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 fields[19]; s32 handle; } Part;
typedef struct { u8 head[0x5C]; Part part; } Actor;
typedef struct { u8 head[0x1C]; f32 scale[3]; } Render;
extern Actor *func_80034A78_35678(void *, void (*)(void), s32);
extern void func_80214A48_69C148(void);
extern Render *func_8000D9B0_E5B0(void *, u32, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern s32 func_800115C4_121C4(void *, s32);
extern u8 D_802194C8_6A0BC8[];
extern u32 D_80219560_6A0C60[];
extern u16 D_80219578_6A0C78[], D_80219584_6A0C84[];
Actor *func_80214B84_69C284(void *arg, s32 id) {
    Actor *actor;
    Part *part;
    Render *render;
    actor = func_80034A78_35678(arg, func_80214A48_69C148, 0);
    if (!actor) return 0;
    render = func_8000D9B0_E5B0(actor, D_80219560_6A0C60[id] + 0x60000000, D_802194C8_6A0BC8,
        0.0f, 0.0f, 0.0f, 0, 0, 0, 0.1f, 0.1f, 0.1f, D_80219578_6A0C78[id], D_80219584_6A0C84[id]);
    /* Keep the embedded state address distinct from the actor base. */
    part = (Part *)(((u32)actor + 0x5C) | 0U);
    part->fields[5] = part->fields[6] = part->fields[7] = 0.0f;
    part->handle = func_800115C4_121C4(actor, 9);
    return actor;
}
