extern char func_80216ED8_5D2468[], func_8001CF24_1DB24[];
extern void *func_8021BF18_5D74A8(void *, void *, int);
extern int func_8021E024_5D95B4(int);
extern void func_8021EB78_5DA108(void *, float);
extern float D_802119E0_5CD9B0[];

void func_8021F254_5DA7E4(void *actor, float scale) {
    void *child;
    float *view;
    float diff[3];

    child = func_8021BF18_5D74A8(actor, func_80216ED8_5D2468, 7);
    if (child) {
        func_8021EB78_5DA108(child, ((float)func_8021E024_5D95B4(10) / 10.0) + (1.5 * scale));
        view = *(float **)((char *)child + 0x18);
        diff[0] = D_802119E0_5CD9B0[0] - view[2];
        diff[1] = D_802119E0_5CD9B0[1] - view[3];
        diff[2] = D_802119E0_5CD9B0[2] - view[4];
        ((int (*)(float *))func_8001CF24_1DB24)(diff);
        view[2] += diff[0] * (((unsigned char *)actor)[0x99] + 10);
        view[3] += diff[1] * (((unsigned char *)actor)[0x99] + 10);
        view[4] += diff[2] * (((unsigned char *)actor)[0x99] + 10);
    }
}
