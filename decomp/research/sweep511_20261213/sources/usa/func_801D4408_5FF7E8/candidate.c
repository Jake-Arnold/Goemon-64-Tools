typedef struct { char data[0x20]; int ids[3]; } Scene;
typedef struct { float x, y, z, dx, dy, dz; unsigned char rest[0x30]; } Trace;
extern int D_80168F60_169B60, D_80168F64_169B64;
extern char *D_8020EED0_63A2B0;
extern int func_801D40A0_5FF480(int, void *, float);

int func_801D4408_5FF7E8(void *actor, float offset) {
    Trace trace; /* Adjacent trace routines have the same 0x48-byte frame area. */
    Scene *scene;
    unsigned char hit;

    if (!D_80168F60_169B60) return 0;
    if (!D_80168F64_169B64) return 0;
    if (!actor) return 0;
    scene = (Scene *)(D_8020EED0_63A2B0 + 0x178);
    hit = func_801D40A0_5FF480(scene->ids[0], actor, offset);
    hit |= func_801D40A0_5FF480(scene->ids[1], actor, offset);
    hit |= func_801D40A0_5FF480(scene->ids[2], actor, offset);
    if (hit) return 1;
    return 0;
}
