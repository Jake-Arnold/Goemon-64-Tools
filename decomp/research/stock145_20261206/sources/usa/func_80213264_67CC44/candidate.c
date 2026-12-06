typedef struct { unsigned char pad[0x28]; float frame; } Anim;
extern float func_8001B5AC_1C1AC(Anim*);
void func_80213264_67CC44(register void *owner, Anim *a) {float last; if(owner){} a->frame += 0.25; last=func_8001B5AC_1C1AC(a)-1.0f; if (a->frame > last) a->frame=0.0f;}