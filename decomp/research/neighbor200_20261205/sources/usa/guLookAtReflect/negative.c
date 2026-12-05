typedef float Matrix[4][4];
extern void guLookAtReflectF(Matrix tmp, void *look, float ex, float ey, float ez, float ax, float ay, float az, float ux, float uy, float uz);
extern void guMtxF2L(Matrix tmp, void *out);
void guLookAtReflect(void *out, void *look, float ex, float ey, float ez, float ax, float ay, float az, float ux, float uy, float uz) {
    Matrix tmp;
;
    guMtxF2L(tmp, out);
}

