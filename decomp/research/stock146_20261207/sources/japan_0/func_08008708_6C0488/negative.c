typedef struct { unsigned char header[0x8a]; unsigned short timer; } Actor;
extern char func_8003CF80_3DB80[];
extern char func_80023CF8_248F8[];
extern char func_80034E8C_35A8C[];
extern void func_080087A0_6C0520(void);
void func_08008708_6C0488(Actor *owner, void *instance){unsigned int v;

if(owner->timer==0x56){((void (*)(int))func_8003CF80_3DB80)(0x29d);}
if(owner->timer==0x50){((void (*)(int))func_80023CF8_248F8)(0x133);}
v=owner->timer--;
if(!v) ((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_080087A0_6C0520);
}