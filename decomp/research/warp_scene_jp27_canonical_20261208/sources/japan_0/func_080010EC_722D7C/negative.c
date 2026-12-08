typedef struct {float time, startx, endx, stepx, starty, endy, stepy;} Tween;
typedef struct {char pad[0x5c]; Tween t;} Actor;
void func_080010EC_722D7C(Actor *a, int x, int y) { 
    Tween *p = &a->t;
    float dx,dy;
    p->endx = x;
    p->endy = y;
    if (p->endx < p->startx) dx=-(p->endx-p->startx); else dx=p->endx-p->startx;
    p->stepx = dx/p->time;
    if (p->endy < p->starty) dy=-(p->endy-p->starty); else dy=p->endy-p->starty;
    p->stepy = -dy/p->time;
}
