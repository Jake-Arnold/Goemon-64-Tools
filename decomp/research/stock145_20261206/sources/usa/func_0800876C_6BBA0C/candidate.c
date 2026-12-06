typedef struct { unsigned char header[0x8a]; unsigned short timer; } Actor;
extern char func_8003D310_3DF10[];
extern char func_80024038_24C38[];
extern char func_8003521C_35E1C[];
extern void func_08008804_6BBAA4(void);
void func_0800876C_6BBA0C(Actor *owner, void *instance){unsigned int v;

if(owner->timer==0x55){((void (*)(int))func_8003D310_3DF10)(0x29d);}
if(owner->timer==0x50){((void (*)(int))func_80024038_24C38)(0x133);}
v=owner->timer--;
if(!v) ((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08008804_6BBAA4);
}