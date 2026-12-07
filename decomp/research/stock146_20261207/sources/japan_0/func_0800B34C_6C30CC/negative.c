typedef struct { unsigned char opaque[0xd0]; char step; } Actor;
extern char func_8021B3BC_5D694C[];
void func_0800B34C_6C30CC(Actor *self){
char *step;
step=&self->step;
((void (*)(Actor *, int, float, int))func_8021B3BC_5D694C)(self, 0, 0.2f, 1);
(*step)++;
}
