typedef struct {char h[0x60]; unsigned flags; } Actor;
extern void func_080083A0_6BB640(void); extern unsigned char D_8015C562_15D162;
extern char func_8003521C_35E1C[];
typedef void Operation(int);
extern Operation func_80024038_24C38;
void func_0800833C_6BB5DC(Actor *self,void *transform){


self->flags=0;
((Operation *)&func_80024038_24C38)(0x12c);
((Operation *)&func_80024038_24C38)(0x12e);
D_8015C562_15D162=0;
((void (*)(void (*)(void)))func_8003521C_35E1C)(func_080083A0_6BB640);
}