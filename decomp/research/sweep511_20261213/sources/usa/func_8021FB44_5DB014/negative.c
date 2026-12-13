extern float sqrtf(float);
#pragma intrinsic(sqrtf)
extern void func_8001D394_1DF94(float *);
extern void func_8001DB04_1E704(void *, float *, unsigned short, unsigned short, unsigned short);

void func_8021FB44_5DB014(void *output, float radius, float *point, unsigned short *rotation) {
    float axis[3];
    float squared;

    axis[0] = point[0];
    squared = point[0] * point[0] + point[1] * point[1];
    if (!(squared < radius * radius)) {
        axis[1] = sqrtf(radius * radius - squared);
        axis[2] = point[1];
        func_8001D394_1DF94(axis);
        func_8001DB04_1E704(output, axis, rotation[0], rotation[1], rotation[2]);
    }
}
