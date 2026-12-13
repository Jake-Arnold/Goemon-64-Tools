typedef struct { signed char type; char reserved[11]; float limit; } Step;
typedef struct { char header[0x31C]; int distance; } Track;
typedef struct { char header[0x5C]; Step *step; unsigned short id; char pad[0x8A]; Track *track; } Actor;
extern unsigned char *D_8015C5C8_15D1C8;
extern unsigned char D_3ADF5[];
extern Step *D_801ED850_65C6A0[];
extern float D_801EF280_65E0D0;
extern unsigned short *D_801E88F4_657744[];
extern char func_801DBCD0_64AB20[];
extern void func_800352EC_35EEC(void *);

void func_801DBC00_64AA50(Actor *actor, int unused) {
    volatile unsigned negative_check = 1;
    Track *track = actor->track;
    float position = track->distance / 1000.0f;
    unsigned char id = D_8015C5C8_15D1C8[(unsigned)D_3ADF5];
    Step *step = D_801ED850_65C6A0[id];

    position -= D_801EF280_65E0D0;
    while (step->type >= 0 && step->limit < position) step++;
    actor->step = step;
    actor->id = D_801E88F4_657744[id][6];
    func_800352EC_35EEC(func_801DBCD0_64AB20);
}
