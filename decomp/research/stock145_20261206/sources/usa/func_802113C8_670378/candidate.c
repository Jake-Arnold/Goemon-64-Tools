typedef struct { unsigned char pad[8]; void *handle; int state; unsigned char pad2[8]; int counter; } Payload;
typedef struct { unsigned char header[0x5c]; Payload work; } Scene;
extern int func_80210F80_66FF30(int); extern void func_802111C4_670174(void *); extern void func_8003521C_35E1C(void(*)(void)); extern void func_802112C0_670270(void);
void func_802113C8_670378(Scene *scene,int arg){ Payload *p; p=&scene->work; if(func_80210F80_66FF30(p->state)==1){func_802111C4_670174(p->handle); p->counter=0; func_8003521C_35E1C(func_802112C0_670270); } }