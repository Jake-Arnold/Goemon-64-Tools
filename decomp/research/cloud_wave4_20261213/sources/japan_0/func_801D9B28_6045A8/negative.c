typedef struct { char data[0x20]; int ids[3]; } Scene;
typedef struct { float x, y, z, dx, dy, dz; unsigned char rest[0x30]; } Trace;
extern int D_8016E740_16F340, D_8016E744_16F344;
extern char *D_80214600_63F080;
extern int func_801D97C0_604240(int, void *, float);

int func_801D9B28_6045A8(void *actor, float offset) {
    Trace trace; /* Adjacent trace routines have the same 0x48-byte frame area. */
    Scene *scene;
    unsigned char hit;

    if (!D_8016E740_16F340) return 0;
    if (!D_8016E744_16F344) return 0;
    if (!actor) return 0;
    scene = (Scene *)(D_80214600_63F080 + 0x178);
    hit = func_801D97C0_604240(scene->ids[0], actor, offset);
    hit |= func_801D97C0_604240(scene->ids[1], actor, offset);
    hit |= func_801D97C0_604240(scene->ids[2], actor, offset);
    if (hit) return 2;
    return 0;
}
