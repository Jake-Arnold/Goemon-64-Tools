typedef struct { unsigned char pad[8]; void *handle; int state; unsigned char pad2[8]; int counter; } Payload;
typedef struct { unsigned char header[0x5c]; Payload work; } Scene;
extern int func_80215DA0_674C10(int); extern void func_80215FE4_674E54(void *); extern void func_80034E8C_35A8C(void(*)(void)); extern void func_802160E0_674F50(void);
void func_802161E8_675058(Scene *scene,int arg){ Payload *p; p=&scene->work; if(func_80215DA0_674C10(p->state)==1){func_80215FE4_674E54(p->handle); p->counter=0; func_80034E8C_35A8C(func_802160E0_674F50); } }