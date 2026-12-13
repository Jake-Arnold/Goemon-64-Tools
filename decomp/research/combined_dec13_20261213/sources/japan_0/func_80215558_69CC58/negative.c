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
extern Actor *func_80034A78_35678(void *, void (*)(void), s32);
extern void func_8021549C_69CB9C(void);
extern Render *func_8000D9B0_E5B0(void *, u32, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern s32 func_800115C4_121C4(void *, s32);
extern u8 D_802194C8_6A0BC8[];
extern u8 func_08001228_6B3168[];
Actor *func_80215558_69CC58(void *arg) {
    Actor *actor;
    Part *part;
    Render *render;
    actor = func_80034A78_35678(arg, func_8021549C_69CB9C, 0);
    if (!actor) return 0;
    render = func_8000D9B0_E5B0(actor, (u32)(func_08001228_6B3168 + 0x14) + 0x60000000, D_802194C8_6A0BC8,
        0.0f, 0.0f, 0.0f, 0, 0, 0, 0.1f, 0.1f, 0.1f, 0x28F, 0);
    /* Keep the embedded state address distinct from the actor base. */
    part = (Part *)(((u32)actor + 0x5C) | 0U);
    part->fields[4] = part->fields[5] = part->fields[6] = 0.0f;
    part->handle = func_800115C4_121C4(actor, 9);
    return actor;
}
