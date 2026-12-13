typedef struct { char pad[2]; short angle; char pad3[4]; float duration,x,goalX,stepX; char pad2[12]; float z,goalZ,stepZ; } Work;
typedef struct { char header[0x5c]; Work work; } Actor;
extern int func_80003FD8_4BD8(float,float);
void func_80217220_680910(Actor *self, float x, float z) {
    Work *w = &self->work;
    w->goalX = x;
    w->goalZ = z;
    w->stepX = (w->goalX < w->x ? -(w->goalX - w->x) : w->goalX - w->x) / w->duration;
    w->stepZ = (w->goalZ < w->z ? -(w->goalZ - w->z) : w->goalZ - w->z) / w->duration;
    w->angle = func_80003FD8_4BD8(w->goalX - w->x, w->goalZ - w->z) & 0x1ff;
}
