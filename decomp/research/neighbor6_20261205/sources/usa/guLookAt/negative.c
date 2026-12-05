typedef float Matrix[4][4];
extern void guLookAtF(Matrix tmp, float ex, float ey, float ez, float ax, float ay, float az, float ux, float uy, float uz);
extern void guMtxF2L(Matrix tmp, void *out);
void guLookAt(void *out, float ex, float ey, float ez, float ax, float ay, float az, float ux, float uy, float uz) {
    Matrix tmp;
    guLookAtF(tmp, ex, ey, ez, ax, ay, az, ux, uy, uz);
    guMtxF2L(tmp, (char*)out+1);
}

