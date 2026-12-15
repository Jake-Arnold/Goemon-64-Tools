typedef float f32;
extern float sqrtf(float);
#pragma intrinsic(sqrtf)
extern double D_800812D0_81ED0;
int func_8001D148_1DD48(f32 *a, f32 *b, f32 *d) {
    f32 result[3];
    f32 m = sqrtf(d[0]*d[0] + d[2]*d[2]);
    if ((m < 0.0f ? -m : m) < D_800812D0_81ED0) {
        b[0] = a[0];
        if (d[1] > 0.0f) {
            b[1] = a[2];
            b[2] = -a[1];
        } else {
            b[1] = -a[2];
            b[2] = a[1];
        }
        return 0;
    }
    result[0] = (a[0]*d[2] - a[1]*d[0]*d[1]) / m + a[2]*d[0];
    result[1] = a[1]*m + a[2]*d[1];
    result[2] = -(a[0]*d[0] + a[1]*d[2]*d[1]) / m + a[2]*d[2];
    b[0] = result[0];
    b[1] = result[1];
    b[2] = result[2];
    return 1;
}
