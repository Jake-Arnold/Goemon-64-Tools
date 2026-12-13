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
extern Actor *func_80034A78_35678(void *, void (*)(void), s32);
extern void func_80215900_69D000(void);
extern Render *func_8000D9B0_E5B0(void *, u32, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern u8 D_802194C8_6A0BC8[];
extern u8 func_08000B7C_6B4A7C[];
extern double D_80219F08_6A1608;
Actor *func_8021594C_69D04C(void *arg) {
    Actor *actor;
    Part *part;
    Render *render;
    actor = func_80034A78_35678(arg, func_80215900_69D000, 0);
    if (!actor) return 0;
    render = func_8000D9B0_E5B0(actor, (u32)(func_08000B7C_6B4A7C + 0x3C) + 0x10000000, D_802194C8_6A0BC8,
        0.0f, 0.0f, 0.0f, 0, 0, 0, 0.1f, 0.1f, 0.1f, 0x28C, 0);
    /* Keep the embedded state address distinct from the actor base. */
    part = (Part *)(((u32)actor + 0x5C) | 0U);
    part->fields[0] = part->fields[1] = part->fields[2] = 0.0f;
    render->scale[0] = 0.5f;
    render->scale[1] = 0.5f;
    render->scale[2] = 0.5f;
    part->fields[3] -= D_80219F08_6A1608;
    return actor;
}
