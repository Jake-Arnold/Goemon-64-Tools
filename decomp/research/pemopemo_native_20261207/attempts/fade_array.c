typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[8]; f32 alpha; f32 rate; u8 color[4]; f32 unknown; } Work;
typedef struct { u8 pad[0xd0]; Work work; } Actor;
extern void func_08001310_72A8B0(Actor *, f32);
extern char D_80034ED4;
extern char D_8021A26C;
void func_08000F7C_72A51C(Actor *a0, s32 a1) {
    f32 *p; f32 value;
    func_08001310_72A8B0(a0, a0->work.unknown);
    p = (f32 *)((char *)a0+0xd0);
    p[2] -= p[3];
    value = p[2];
    if (value <= 0.0f) {
        ((void (*)(Actor *))&D_80034ED4)(a0);
    } else {
        ((u8 *)p+0x10)[0] = (u32)value;
        ((void (*)(Actor *,s32,s32,s32,s32))&D_8021A26C)(a0,((u8 *)p+0x10)[0],((u8 *)p+0x10)[1],((u8 *)p+0x10)[2],((u8 *)p+0x10)[3]);
    }
}
