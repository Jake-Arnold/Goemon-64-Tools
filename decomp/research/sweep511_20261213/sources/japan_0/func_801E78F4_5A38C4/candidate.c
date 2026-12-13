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
extern char g_system[];
extern float D_802101B4_5CC184;

int func_801E78F4_5A38C4(Actor *actor) {
    Player *p = actor->player;
    float z = p->z - *(float *)(g_system + 0x3B0FC + actor->index * 0x18);
    float y = p->y - *(float *)(g_system + 0x3B0FC + actor->index * 0x18);
    float x = p->x - *(float *)(g_system + 0x3B0FC + actor->index * 0x18);

    if (p->mode < 9) return 0;
    if (z >= D_802101B4_5CC184 || y >= D_802101B4_5CC184 || x >= D_802101B4_5CC184) return 16;
    return 0;
}
