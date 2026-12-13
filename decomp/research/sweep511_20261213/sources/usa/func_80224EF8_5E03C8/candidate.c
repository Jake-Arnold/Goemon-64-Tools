typedef signed char s8;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

typedef struct {
    char pad[0xA6];
    unsigned short time;
    char gap[0x1C];
    unsigned short *cursor;
    char tail[0x22];
    unsigned short last;
} Recorder;
extern char D_800C4CC0[];
extern char *D_8015C5C8_15D1C8;
extern unsigned short *D_8015CD8C;

unsigned short func_80224EF8_5E03C8(Recorder *actor) {
    unsigned short *record;

    actor->time++;
    record = actor->cursor;
    if ((M2C_FIELD(D_800C4CC0, unsigned short *, 0x307A) & 0x2008) == 0x2008 &&
            (M2C_FIELD(D_800C4CC0, unsigned short *, 0x307C) & 0x8000)) {
        record[0] = 0;
        record[1] = 0;
        actor->last = 0;
    }
    if (D_8015CD8C == actor->cursor && actor->time < 20) return 0;
    if ((D_8015CD8C != actor->cursor || (actor->time = 20) == 0) &&
            actor->last == M2C_FIELD(D_8015C5C8_15D1C8, unsigned short *, 0x3B07A)) {
        return 0;
    }
    record[0] = actor->last;
    record[1] = actor->time;
    actor->last = M2C_FIELD(D_8015C5C8_15D1C8, unsigned short *, 0x3B07A);
    actor->time = 0;
    record += 2;
    actor->cursor = record;
    return M2C_FIELD(D_8015C5C8_15D1C8, unsigned short *, 0x3B07C);
}
