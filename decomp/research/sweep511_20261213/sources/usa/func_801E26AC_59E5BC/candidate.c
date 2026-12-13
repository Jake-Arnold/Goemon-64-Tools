typedef struct {
    char header[0x20];
    float x, y, z;
    char reserved[0x59];
    unsigned char mode;
} Player;
typedef struct {
    char header[0x5C];
    Player *player;
    char gap[0x30];
    unsigned char index;
} Actor;
extern char D_800C7DBC[];
extern float D_8020B344_5C7254;

int func_801E26AC_59E5BC(Actor *actor) {
    Player *p = actor->player;
    float z = p->z - *(float *)(D_800C7DBC + 0 + actor->index * 0x18);
    float y = p->y - *(float *)(D_800C7DBC + 0 + actor->index * 0x18);
    float x = p->x - *(float *)(D_800C7DBC + 0 + actor->index * 0x18);

    if (p->mode < 9) return 0;
    if (z >= D_8020B344_5C7254 || y >= D_8020B344_5C7254 || x >= D_8020B344_5C7254) return 16;
    return 0;
}
