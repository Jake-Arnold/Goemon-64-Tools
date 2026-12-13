typedef unsigned int u32;
typedef struct { u32 w0, w1; } Cmd;
extern int D_8005B230_5BE30;

void func_80006B44_7744(Cmd **dl, float stride) {
    int i, x, step;
    Cmd *p;
    p = (*dl)++; p->w0 = 0xE7000000; p->w1 = 0;
    step = (int)stride;
    p = (*dl)++; p->w0 = 0xF7000000; p->w1 = 0x10001;
    for (i = 0; i <= D_8005B230_5BE30; i++) {
        x = (step * i + 41);
        p = (*dl)++; p->w0 = 0xF6000000 | ((x & 1023) << 14) | 0x370; p->w1 = ((x & 1023) << 14) | 0x348;
    }
}
