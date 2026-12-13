typedef struct { int handle, reserved; void *buffer; } Work;
typedef struct { char header[0x5C]; Work work; } Actor;
extern unsigned char *D_8015C5C8_15D1C8;
extern unsigned char D_3ADE1[];
extern void func_80212010_670FC0(void);
extern void func_80010374_10F74(int);
extern void func_80014B74_15774(void *, void *);
extern void func_80034EF8_35AF8(Actor *);

void func_80214284_673234(Actor *actor) {
    void *buffer;
    Work *work;

    if (actor) {
        D_8015C5C8_15D1C8[(unsigned)D_3ADE1] = 1;
        func_80212010_670FC0();
        work = &(*(Actor **)&actor)->work;
        func_80010374_10F74(work->handle);
        buffer = work->buffer;
        if (buffer) func_80014B74_15774(D_8015C5C8_15D1C8 + 0xC7FA4, buffer);
        func_80034EF8_35AF8(actor);
    }
}
