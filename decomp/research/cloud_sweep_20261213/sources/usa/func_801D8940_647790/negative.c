typedef struct { signed char type; char reserved[11]; float limit; } Step;
typedef struct { char header[0x31C]; int distance; } Track;
typedef struct { char header[0x5C]; Step *step; unsigned short id; char pad[0x8A]; Track *track; } Actor;
extern unsigned char *D_8015C5C8_15D1C8;
extern unsigned char D_3ADF5[];
extern Step *D_801E9EB0_658D00[];
extern float D_801EF230_65E080;
extern unsigned short *D_801E88F4_657744[];
extern char func_801D8A10_647860[];
extern void func_800352EC_35EEC(void *);

void func_801D8940_647790(Actor *actor, int unused) {
    volatile unsigned negative_check = 1;
    Track *track = actor->track;
    float position = track->distance / 1000.0f;
    unsigned char id = D_8015C5C8_15D1C8[(unsigned)D_3ADF5];
    Step *step = D_801E9EB0_658D00[id];

    position -= D_801EF230_65E080;
    while (step->type >= 0 && step->limit < position) step++;
    actor->step = step;
    actor->id = D_801E88F4_657744[id][5];
    func_800352EC_35EEC(func_801D8A10_647860);
}
