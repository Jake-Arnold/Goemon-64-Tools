typedef float Matrix[4][4];
extern void guLookAtReflectF(Matrix tmp, void *look, float ex, float ey, float ez, float ax, float ay, float az, float ux, float uy, float uz);
extern void guMtxF2L(Matrix tmp, void *out);
void guLookAtReflect(void *out, void *look, float ex, float ey, float ez, float ax, float ay, float az, float ux, float uy, float uz) {
    Matrix tmp;
    guLookAtReflectF(tmp, look, ex, ey, ez, ax, ay, az, ux, uy, uz + 1.0f);
    guMtxF2L(tmp, out);
}

