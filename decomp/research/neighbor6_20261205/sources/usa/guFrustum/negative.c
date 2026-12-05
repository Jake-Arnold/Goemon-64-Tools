typedef float Matrix[4][4];
extern void guFrustumF(Matrix tmp, float left, float right, float bottom, float top, float near, float far, float scale);
extern void guMtxF2L(Matrix tmp, void *out);
void guFrustum(void *out, float left, float right, float bottom, float top, float near, float far, float scale) {
    Matrix tmp;
    guFrustumF(tmp, left, right, bottom, top, near, far, scale);
    guMtxF2L(tmp, (char*)out+1);
}

