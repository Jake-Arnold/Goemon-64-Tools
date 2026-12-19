#include <ultra64.h>
typedef struct Pose { float r[3], t[3], s; } Pose;

extern Gfx *D_801D701C_6A9C3C;
extern int D_801D7018_6A9C38;
extern double D_801D6CF8_6A9918;

void func_801CBAF8_69E718(const Gfx *dl, Mtx *matrix, const Pose *poses, int index, float blend) {
    float sc, tx, ty, tz, rx, ry, rz;
    const Pose *q;
    Gfx *pk;
    poses += index;
    q = poses + 1;
    if (D_801D7018_6A9C38 == 2) {
        q = poses;
    }
    tx = ((q->t[0] - poses->t[0]) * blend) + poses->t[0];
    ty = ((q->t[1] - poses->t[1]) * blend) + poses->t[1];
    tz = ((q->t[2] - poses->t[2]) * blend) + poses->t[2];
    rx = ((q->r[0] - poses->r[0]) * blend) + poses->r[0];
    ry = ((q->r[1] - poses->r[1]) * blend) + poses->r[1];
    rz = ((q->r[2] - poses->r[2]) * blend) + poses->r[2];
    sc = poses->s + ((q->s - poses->s) * blend);
    sc = (float)((double)sc * D_801D6CF8_6A9918);
    guPosition(matrix, rx, ry, rz, sc, tx, ty, tz);
    pk = D_801D701C_6A9C3C; D_801D701C_6A9C3C = pk + 1;  pk->words.w0 = 0x01040040; pk->words.w1 = (u32)matrix;
    pk = D_801D701C_6A9C3C; D_801D701C_6A9C3C = pk + 1;  pk->words.w0 = 0x06000000;pk->words.w1 = (u32)dl;
    pk = D_801D701C_6A9C3C; D_801D701C_6A9C3C = pk + 1;  pk->words.w0 = 0xbd000000;pk->words.w1 = 0;
}
