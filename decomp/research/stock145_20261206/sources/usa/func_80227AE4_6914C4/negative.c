typedef struct { char pad[8]; float duration,x,goalX,stepX; char pad2[12]; float z,goalZ,stepZ; short angle; } Work;
typedef struct { char header[0x5c]; Work work; } Actor;
extern int func_800040A8_4CA8(float,float);
void func_80227AE4_6914C4(Actor *self, float x, float z) {
    Work *w = &self->work;
    w->goalX = x;
    w->goalZ = z;
    w->stepX = (w->goalX < w->x ? -(w->goalX - w->x) : w->goalX - w->x) / w->duration;
    w->stepZ = (w->goalZ < w->z ? -(w->goalZ - w->z) : w->goalZ - w->z) / w->duration;
    w->angle = func_800040A8_4CA8(w->goalX - w->x, w->goalZ - w->z) & 0x3fe;
}
