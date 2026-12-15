typedef float f32;
typedef unsigned char u8;
extern u8 *D_80214600_63F080;
int func_801DA5D8_605058(f32 step, f32 x, f32 y, f32 z) {
    f32 *p = (f32 *)(D_80214600_63F080 + 0xA0);

    if (p[3] < x) {
        p[3] += step;
        if (p[3] >= x) {
            p[3] = x;
        }
    }
    if (p[3] > x) {
        p[3] -= step;
        if (p[3] <= x) {
            p[3] = x;
        }
    }

    if (p[4] < y) {
        p[4] += step;
        if (p[4] >= y) {
            p[4] = y;
        }
    }
    if (p[4] > y) {
        p[4] -= step;
        if (p[4] <= y) {
            p[4] = y;
        }
    }

    if (p[5] < z) {
        p[5] += step;
        if (p[5] >= z) {
            p[5] = z;
        }
    }
    if (p[5] > z) {
        p[5] -= step;
        if (p[5] <= z) {
            p[5] = z;
        }
    }
    if ((x == p[3]) && (y == p[4]) && (z == p[5])) {
        return 1;
    }
    return 0;
}
