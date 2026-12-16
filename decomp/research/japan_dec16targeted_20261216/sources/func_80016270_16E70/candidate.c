extern float _nsqrtf(float);
extern float D_800708C0_714C0[];
extern double D_800810D0_81CD0;
extern double D_800810D8_81CD8;
extern float D_800810E0_81CE0;
extern double D_800810E8_81CE8;
extern double D_800810F0_81CF0;
extern double D_800810F8_81CF8;

float func_80016270_16E70(float y, float x) {
    float angle;
    float ax;
    float ay;
    int index;

    ax = x < 0.0f ? -x : x;
    ay = y < 0.0f ? -y : y;
    angle = _nsqrtf(ax * ax + ay * ay);
    if (!((angle < 0.0f ? -angle : angle) < D_800810D0_81CD0)) {
        ax /= angle;
        ay /= angle;
    }
    if (ay < ax) {
        if (x == 0.0f) return 0.0f;
        index = (int)(ay * 512.0 / ax);
        if ((unsigned int) index > 512U) index = 512;
        angle = D_800708C0_714C0[index];
    } else if (ax < ay) {
        if (y == 0.0f) return 0.0f;
        index = (int)(ax * 512.0 / ay);
        if ((unsigned int) index > 512U) index = 512;
        angle = D_800810D8_81CD8 - D_800708C0_714C0[index];
    } else if (ax == ay) {
        angle = D_800810E0_81CE0;
    }
    if (x < 0.0f && y >= 0.0f) {
        angle = D_800810E8_81CE8 - angle;
    } else if (x < 0.0f && y < 0.0f) {
        angle += D_800810F0_81CF0;
    } else if (x >= 0.0f && y < 0.0f) {
        angle = D_800810F8_81CF8 - angle;
    }
    return angle;
}
