typedef struct { unsigned char opaque[0xd0]; char step; } Actor;
extern char func_8021664C_5D1B1C[];
void func_0800B3B0_6BE650(Actor *self){
char *step;
step=&self->step;
((void (*)(Actor *, int, float, int))func_8021664C_5D1B1C)(self, 0, 0.2f, 1);
(*step)++;
}
