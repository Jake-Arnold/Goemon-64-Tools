typedef struct {char h[0x8a]; short timer; } Actor;
extern void func_08001A24_6C1174(void),func_080019E4_6C1134(void);
extern char func_8021BB04_5D6FD4[];
typedef void Operation(void (*)(void));
extern Operation func_8003521C_35E1C;
void func_08001974_6C10C4(Actor *self,void *transform){


if(((int (*)(Actor *,float,float,float))func_8021BB04_5D6FD4)(self,-207.0f,-87.0f,0.5f)) return;
((Operation *)&func_8003521C_35E1C)(func_08001A24_6C1174);
self->timer=11;
((Operation *)&func_8003521C_35E1C)(func_080019E4_6C1134);
}