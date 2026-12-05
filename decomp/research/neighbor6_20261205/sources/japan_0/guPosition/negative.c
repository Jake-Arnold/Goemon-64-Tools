typedef float Matrix[4][4];
extern void guPositionF(Matrix tmp, float roll, float pitch, float yaw, float scale, float x, float y, float z);
extern void guMtxF2L(Matrix tmp, void *out);
void guPosition(void *out, float roll, float pitch, float yaw, float scale, float x, float y, float z) {
    Matrix tmp;
    guPositionF(tmp, roll, pitch, yaw, scale, x, y, z);
    guMtxF2L(tmp, (char*)out+1);
}

