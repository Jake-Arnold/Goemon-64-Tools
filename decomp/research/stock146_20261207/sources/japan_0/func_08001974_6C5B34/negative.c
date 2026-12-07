typedef struct {char h[0x8a]; short timer; } Actor;
extern void func_08001A24_6C5BE4(void),func_080019E4_6C5BA4(void);
extern char func_80220874_5DBE04[];
typedef void Operation(void (*)(void));
extern Operation func_80034E8C_35A8C;
void func_08001974_6C5B34(Actor *self,void *transform){


if(((int (*)(Actor *,float,float,float))func_80220874_5DBE04)(self,-207.0f,-87.0f,0.5f)) return;
((Operation *)&func_80034E8C_35A8C)(func_08001A24_6C5BE4);
self->timer=11;
((Operation *)&func_80034E8C_35A8C)(func_080019E4_6C5BA4);
}