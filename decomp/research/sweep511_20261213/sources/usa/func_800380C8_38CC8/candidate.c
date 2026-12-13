typedef struct {
    short type;
    short reserved;
    void *payload;
} Message;
typedef struct { char header[8]; void *buffers[3]; } Resources;
extern Resources D_8016DB70_16E770;
extern char D_8016DD38_16E938[], D_8016DE50_16EA50[], D_8008A9F0_8B5F0[], D_8016DF68_16EB68[];
extern unsigned D_8006E230_6EE30;
extern void alClose(void *);
extern void func_80006F3C_7B3C(void *, void *, void *);
extern int func_80038210_38E10(void *, void *);
extern void func_800383C4_38FC4(void *);
extern int osRecvMesg(void *, Message **, int);

void func_800380C8_38CC8(void *unused) {
    unsigned done = 0;
    void *previous = 0;
    Message *event;
    int client[3];

    func_80006F3C_7B3C(D_8008A9F0_8B5F0, client, D_8016DD38_16E938);
    while (!done) {
        osRecvMesg(D_8016DD38_16E938, &event, 1);
        switch (event->type) {
        case 1:
            if (func_80038210_38E10(D_8016DB70_16E770.buffers[D_8006E230_6EE30 % 3], previous)) {
                osRecvMesg(D_8016DE50_16EA50, &event, 1);
                func_800383C4_38FC4(event->payload);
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
    alClose(D_8016DF68_16EB68);
}
