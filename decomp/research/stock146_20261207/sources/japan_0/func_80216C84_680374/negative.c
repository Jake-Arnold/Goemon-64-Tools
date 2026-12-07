typedef struct {unsigned char mode,flag;char pad[2];float speed;char p[0x28];short counter;}Work;typedef struct{char pad[0x18]; void *model;char p[0x40];Work work;} Scene;
extern unsigned int g_system_ptr;extern unsigned short D_3ADF4[];extern int D_80230100_6997F0;
extern Scene * func_80216B60_680250(Scene*);
extern Scene * func_8021F1A8_688898(Scene*);
extern Scene * func_80228964_692054(Scene*);
void func_80216C84_680374(Scene *scene,int arg){int level;
switch(scene->work.mode){
case 0:
level=D_80230100_6997F0=*(unsigned short*)((char*)D_3ADF4+g_system_ptr);
if(level<7)func_80216B60_680250(scene);
else if(level<15)func_8021F1A8_688898(scene);
else if(level<28)func_80228964_692054(scene);
scene->work.mode=1;
break;
case 1:break;
}
}