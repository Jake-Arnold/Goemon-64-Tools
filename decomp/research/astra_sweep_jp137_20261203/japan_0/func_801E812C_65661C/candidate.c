/* These are layout-accurate working labels, not identified game mechanics. */
typedef struct {
    char unused[0x5C];
    signed char state;
    signed char padding[2];
    signed char delta;
    unsigned short step;
    unsigned short phase;
} PhaseState;

void func_801E812C_65661C(PhaseState *s) {
    unsigned short phase = s->phase;
    unsigned short step = s->step;

    phase += step;
    s->phase = phase;
    if ((unsigned)(phase - 0x420) < 0x7C1) {
        s->state = 1;
    } else {
        /* Preserve the intermediate width and 16-bit store. */
        step = (int)((unsigned)step + s->delta);
        s->step = step;
    }
}
