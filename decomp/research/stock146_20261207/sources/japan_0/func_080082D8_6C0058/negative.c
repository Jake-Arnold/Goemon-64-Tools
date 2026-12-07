typedef struct {char h[0x60]; unsigned flags; } Actor;
extern void func_0800833C_6C00BC(void); extern unsigned char g_system[];
extern char func_80034E8C_35A8C[];
typedef void Operation(int);
extern Operation func_80023CF8_248F8;
void func_080082D8_6C0058(Actor *self,void *transform){


self->flags=0;
((Operation *)&func_80023CF8_248F8)(0x12c);
((Operation *)&func_80023CF8_248F8)(0x12e);
g_system[0xCF8A2]=0;
((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_0800833C_6C00BC);
}