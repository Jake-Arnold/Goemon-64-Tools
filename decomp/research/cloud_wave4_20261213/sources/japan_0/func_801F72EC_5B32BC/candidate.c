typedef struct { char header[0x94]; unsigned short angle; } Actor;
typedef struct { int reserved[2]; float x, y, z; } Model;
extern int func_801D4B98_590B68(Actor *, float, float, float);

short func_801F72EC_5B32BC(Actor *self, Model *other) {
    short delta = (short)(self->angle & 1023) - func_801D4B98_590B68(self, other->x, other->y, other->z);
    short distance;

    if (delta < 0) distance = -delta;
    else distance = delta;
    if (distance > 512) distance = 1024 - distance;
    return distance;
}
