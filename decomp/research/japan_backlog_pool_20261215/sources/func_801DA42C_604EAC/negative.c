typedef float f32;
typedef unsigned char u8;
extern u8 *D_80214600_63F080;
int func_801DA42C_604EAC(f32 step, f32 x, f32 y, f32 z) {
    f32 *p = (f32 *)(D_80214600_63F080 + 0xA0);

    if (p[0] < x) {
        p[0] -= step;
        if (p[0] >= x) {
            p[0] = x;
        }
    }
    if (p[0] > x) {
        p[0] -= step;
        if (p[0] <= x) {
            p[0] = x;
        }
    }

    if (p[1] < y) {
        p[1] += step;
        if (p[1] >= y) {
            p[1] = y;
        }
    }
    if (p[1] > y) {
        p[1] -= step;
        if (p[1] <= y) {
            p[1] = y;
        }
    }

    if (p[2] < z) {
        p[2] += step;
        if (p[2] >= z) {
            p[2] = z;
        }
    }
    if (p[2] > z) {
        p[2] -= step;
        if (p[2] <= z) {
            p[2] = z;
        }
    }
    if ((x == p[0]) && (y == p[1]) && (z == p[2])) {
        return 1;
    }
    return 0;
}
