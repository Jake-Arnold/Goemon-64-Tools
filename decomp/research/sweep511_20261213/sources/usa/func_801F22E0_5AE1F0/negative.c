typedef struct { char header[0x94]; unsigned short angle; } Actor;
typedef struct { int reserved[2]; float x, y, z; } Model;
extern int func_801CF51C_58B42C(Actor *, float, float, float);

short func_801F22E0_5AE1F0(Actor *self, Model *other) {
    short delta = (short)(self->angle & 1023) - func_801CF51C_58B42C(self, other->x, other->y, other->z);
    short distance;

    if (delta < 0) distance = -delta;
    else distance = delta;
    if (distance > 511) distance = 1024 - distance;
    return distance;
}
