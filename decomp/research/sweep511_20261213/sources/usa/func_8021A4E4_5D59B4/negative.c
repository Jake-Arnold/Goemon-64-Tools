extern char func_80212088_5CD558[], func_8001D394_1DF94[];
extern void *func_802171A8_5D2678(void *, void *, int);
extern int func_802192B4_5D4784(int);
extern void func_80219E08_5D52D8(void *, float);
extern float D_8020CBF0_5C8B00[];

void func_8021A4E4_5D59B4(void *actor, float scale) {
    void *child;
    float *view;
    float diff[3];

    child = func_802171A8_5D2678(actor, func_80212088_5CD558, 7);
    if (child) {
        func_80219E08_5D52D8(child, ((float)func_802192B4_5D4784(10) / 10.0) + (1.5 * scale));
        view = *(float **)((char *)child + 0x18);
        diff[0] = D_8020CBF0_5C8B00[0] - view[2];
        diff[1] = D_8020CBF0_5C8B00[1] - view[3];
        diff[2] = D_8020CBF0_5C8B00[2] - view[4];
        ((int (*)(float *))func_8001D394_1DF94)(diff);
        view[2] += diff[0] * (((unsigned char *)actor)[0x99] + 10);
        view[3] += diff[1] * (((unsigned char *)actor)[0x99] + 10);
        view[4] += diff[2] * (((unsigned char *)actor)[0x99] + 10);
    }
}
