typedef struct { char header[0xB8]; unsigned short speed; } Actor;

void func_801D7868_593778(Actor *actor, int unused, unsigned short direction,
            unsigned short step, unsigned short limit) {
    if (!(direction & 0x8000)) {
        if (!(actor->speed & 0x8000)) actor->speed = 0;
        actor->speed -= step;
        if ((actor->speed + limit) & 0x8000) actor->speed = -limit;
    } else {
        if (actor->speed & 0x8000) actor->speed = 0;
        actor->speed += step;
        if (!((actor->speed - limit) & 0x8000)) actor->speed = limit;
    }
}
