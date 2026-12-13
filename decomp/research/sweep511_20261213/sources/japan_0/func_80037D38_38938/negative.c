typedef struct {
    short type;
    short reserved;
    void *payload;
} Message;
typedef struct { char header[8]; void *buffers[3]; } Resources;
extern Resources D_80173350_173F50;
extern char D_80173518_174118[], D_80173630_174230[], g_scheduler[], D_80173748_174348[];
extern unsigned D_80073D10_74910;
extern void alClose(void *);
extern void func_80006DEC_79EC(void *, void *, void *);
extern int func_80037E80_38A80(void *, void *);
extern void func_80038034_38C34(void *);
extern int osRecvMesg(void *, Message **, int);

void func_80037D38_38938(void *unused) {
    unsigned done = 0;
    void *previous = 0;
    Message *event;
    int client[3];

    func_80006DEC_79EC(g_scheduler, client, D_80173518_174118);
    while (!done) {
        osRecvMesg(D_80173518_174118, &event, 2);
        switch (event->type) {
        case 1:
            if (func_80037E80_38A80(D_80173350_173F50.buffers[D_80073D10_74910 % 3], previous)) {
                osRecvMesg(D_80173630_174230, &event, 1);
                func_80038034_38C34(event->payload);
                previous = event->payload;
            }
            break;
        case 4:
            break;
        case 32:
            done = 1;
            break;
        }
    }
    alClose(D_80173748_174348);
}
