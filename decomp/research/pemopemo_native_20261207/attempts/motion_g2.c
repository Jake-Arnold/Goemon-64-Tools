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
    u8 pad[0x10];
    f32 d0;
    f32 d1;
    f32 d2;
    f32 factor;
} PemoPhysics;

extern char D_802268A8;
void pemo_motion(PemoMotion *a0, PemoTarget *a1) {
    f32 *p;
    a1->xyz[0] += a0->flip_velocity;
    a0->flip_velocity = -a0->flip_velocity;
    if (a0->active != 0) {
        if (((s32 (*)(PemoMotion *, PemoTarget *))&D_802268A8)(a0, a1) != 0) {
            a0->active = 0;
        }
    }
    p = (f32 *)((u8 *)a0 + 0xD0);
    a1->xyz[0] += p[4];
    a1->xyz[1] += p[5];
    a1->xyz[2] += p[6];
    a1->size[0] *= p[7];
    a1->size[1] *= p[7];
    a1->size[2] *= p[7];
}
