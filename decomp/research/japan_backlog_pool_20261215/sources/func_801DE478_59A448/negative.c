typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct { u8 bytes[0x5C]; u8 *ptr; u8 pad60[0x34]; u16 angle; u8 pad96[0x36]; u8 state; u8 padCD[0x15]; u16 dest; } Object;
extern Object *D_80201514_5BD4E4;
extern u8 *D_80201524_5BD4F4, *D_8020151C_5BD4EC, *D_8020152C_5BD4FC;
extern void func_8001D694_1E294(u8 *,u8 *,s32,int,s32);
extern s32 func_801D4BE0_590BB0(Object *, f32, f32, f32, f32 *, f32 *);
void func_801DE478_59A448(Object *a, f32 *xyz) {
    f32 x, y;
    s32 pad[2];
    if (D_80201514_5BD4E4->state < 2 || D_80201514_5BD4E4->state >= 13) {
        a->dest = D_80201514_5BD4E4->angle;
        return;
    }
    if (!(a->dest & 0x400)) {
        a->dest = func_801D4BE0_590BB0(D_80201514_5BD4E4,xyz[0],xyz[1],xyz[2],&x,&y) | 0x400;
    }
    func_8001D694_1E294(D_80201524_5BD4F4 + 0x14, D_80201514_5BD4E4->ptr + 0x3C, 0, (u16)(a->dest & 0x3FF), 0);
    func_8001D694_1E294(D_8020151C_5BD4EC + 0x14, D_80201514_5BD4E4->ptr + 0x3C, 0, (u16)(a->dest & 0x3FF), 0);
    func_8001D694_1E294(D_8020152C_5BD4FC + 0x14, (u8 *)D_80201514_5BD4E4 + 0x84, 0, (u16)(a->dest & 0x3FF), 0);
    a->dest |= 0x8000;
}
