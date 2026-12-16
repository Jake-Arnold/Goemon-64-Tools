extern float _nsqrtf(float);
extern float D_8006ADE0_6B9E0[];
extern double D_8007B720_7C320;
extern double D_8007B728_7C328;
extern float D_8007B730_7C330;
extern double D_8007B738_7C338;
extern double D_8007B740_7C340;
extern double D_8007B748_7C348;

float func_800166E0_172E0(float y, float x) {
    float angle;
    float ax;
    float ay;
    int index;

    ax = x < 0.0f ? -x : x;
    ay = y < 0.0f ? -y : y;
    angle = _nsqrtf(ax * ax + ay * ay);
    if (!((angle < 0.0f ? -angle : angle) < D_8007B720_7C320)) {
        ax /= angle;
        ay /= angle;
    }
    if (ay < ax) {
        if (x == 0.0f) return 0.0f;
        index = (int)(ay * 512.0 / ax);
        if ((unsigned int) index > 512U) index = 511;
        angle = D_8006ADE0_6B9E0[index];
    } else if (ax < ay) {
        if (y == 0.0f) return 0.0f;
        index = (int)(ax * 512.0 / ay);
        if ((unsigned int) index > 512U) index = 512;
        angle = D_8007B728_7C328 - D_8006ADE0_6B9E0[index];
    } else if (ax == ay) {
        angle = D_8007B730_7C330;
    }
    if (x < 0.0f && y >= 0.0f) {
        angle = D_8007B738_7C338 - angle;
    } else if (x < 0.0f && y < 0.0f) {
        angle += D_8007B740_7C340;
    } else if (x >= 0.0f && y < 0.0f) {
        angle = D_8007B748_7C348 - angle;
    }
    return angle;
}
