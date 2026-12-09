typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[8]; f32 alpha; f32 rate; u8 color[4]; f32 unknown; } Work;
typedef struct { u8 pad[0xd0]; Work work; } Actor;
extern void func_080012CC_72EC8C(Actor *, f32);
extern char func_80034B44_35744;
extern char func_8021EFDC_5DA56C;
void func_08000F38_72E8F8(Actor *a0, s32 a1) {
    Work *p; f32 value;
    p = &a0->work;
    func_080012CC_72EC8C(a0, p->unknown);
    p->alpha -= p->rate;
    value = p->alpha;
    if (value <= 0.0f) {
        ((void (*)(Actor *))&func_80034B44_35744)(a0);
    } else {
        p->color[0] = (u32)value;
        ((void (*)(Actor *,s32,s32,s32,s32))&func_8021EFDC_5DA56C)(a0,p->color[0],p->color[1],p->color[2],p->color[3]);
    }
}
