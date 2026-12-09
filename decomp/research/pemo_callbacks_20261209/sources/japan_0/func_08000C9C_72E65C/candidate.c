typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct {
    u8 padding[0xD8];
    s32 active;
    f32 flip_velocity;
    f32 d0;
    f32 d1;
    f32 d2;
    f32 factor;
} PemoMotion;

typedef struct {
    u8 padding[8];
    f32 xyz[3];
    u8 padding2[8];
    f32 size[3];
} PemoTarget;

typedef struct {
    u8 pad[8];
    s32 active;
    f32 flip_velocity;
    f32 d0;
    f32 d1;
    f32 d2;
    f32 factor;
} PemoPhysics;

extern char func_8022B618_5E6BA8;
void func_08000C9C_72E65C(PemoMotion *a0, PemoTarget *a1) {
    PemoPhysics *p = (PemoPhysics *)((u8 *)a0 + 0xD0);
    a1->xyz[0] += p->flip_velocity;
    p->flip_velocity = -p->flip_velocity;
    if (p->active != 0) {
        if (((s32 (*)(PemoMotion *, PemoTarget *))&func_8022B618_5E6BA8)(a0, a1) != 0) {
            p->active = 0;
        }
    }
    a1->xyz[0] += p->d0;
    a1->xyz[1] += p->d1;
    a1->xyz[2] += p->d2;
    a1->size[0] *= p->factor;
    a1->size[1] *= p->factor;
    a1->size[2] *= p->factor;
}
