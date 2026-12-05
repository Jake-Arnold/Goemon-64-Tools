typedef float Matrix[4][4];
extern void guAlignF(Matrix tmp, float angle, float x, float y, float z);
extern void guMtxF2L(Matrix tmp, void *out);
void guAlign(void *out, float angle, float x, float y, float z) {
    Matrix tmp;
    guAlignF(tmp, angle, x, y, z);
    guMtxF2L(tmp, (char*)out+1);
}

