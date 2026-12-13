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
extern char g_system[];
extern char *g_system_ptr;
extern struct { char reserved[0xB4]; unsigned short *start; } D_801624C8_1630C8;

unsigned short func_80229C68_5E51F8(Recorder *actor) {
    unsigned short *record;

    actor->time++;
    record = actor->cursor;
    if ((M2C_FIELD(g_system, unsigned short *, 0x3B07A) & 0x2008) == 0x2008 &&
            (M2C_FIELD(g_system, unsigned short *, 0x3B07C) & 0x8000)) {
        record[0] = 1;
        record[1] = 0;
        actor->last = 0;
    }
    if (D_801624C8_1630C8.start == actor->cursor && actor->time < 20) return 0;
    if ((D_801624C8_1630C8.start != actor->cursor || (actor->time = 20) == 0) &&
            actor->last == M2C_FIELD(g_system_ptr, unsigned short *, 0x3B07A)) {
        return 0;
    }
    record[0] = actor->last;
    record[1] = actor->time;
    actor->last = M2C_FIELD(g_system_ptr, unsigned short *, 0x3B07A);
    actor->time = 0;
    record += 2;
    actor->cursor = record;
    return M2C_FIELD(g_system_ptr, unsigned short *, 0x3B07C);
}
