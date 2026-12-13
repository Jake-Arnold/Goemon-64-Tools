typedef struct { int reserved[2]; float x, y, z; unsigned short rx, ry, rz; } Model;
extern void func_80033898_34498(int, int, int, float *, float *, float *);
extern int func_80029E08_2AA08(float, float, float);

int func_801F4D94_5B0CA4(Model *model) {
    float offset[3];

    offset[0] = 0.0f;
    offset[1] = 4.0f;
    offset[2] = 14.0f;
    func_80033898_34498(model->rx, model->ry, model->rz, &offset[0], &offset[1], &offset[2]);
    offset[0] += model->x;
    offset[1] += model->y;
    offset[2] += model->z;
    return func_80029E08_2AA08(offset[0], offset[1], offset[2]) == 0x7ffe;
}
