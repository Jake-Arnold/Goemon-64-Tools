typedef struct { int handle, reserved; void *buffer; } Work;
typedef struct { char header[0x5C]; Work work; } Actor;
extern unsigned char *g_system_ptr;
extern unsigned char D_3ADE1[];
extern void func_80216E30_675CA0(void);
extern void func_80010134_10D34(int);
extern void func_80014704_15304(void *, void *);
extern void func_80034B68_35768(Actor *);

void func_80219070_677EE0(Actor *actor) {
    void *buffer;
    Work *work;

    if (actor) {
        g_system_ptr[(unsigned)D_3ADE1] = 2;
        func_80216E30_675CA0();
        work = &(*(Actor **)&actor)->work;
        func_80010134_10D34(work->handle);
        buffer = work->buffer;
        if (buffer) func_80014704_15304(g_system_ptr + 0xC7FA4, buffer);
        func_80034B68_35768(actor);
    }
}
