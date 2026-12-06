typedef struct {unsigned char mode,flag;char pad[2];float speed;char p[0x28];short counter;}Work;typedef struct{char pad[0x18]; void *model;char p[0x40];Work work;} Scene;
extern unsigned int D_8015C5C8_15D1C8;extern unsigned short D_3ADF4[];extern int D_8022B320_694D00;
extern Scene * func_80211D7C_67B75C(Scene*);
extern Scene * func_8021A3C8_683DA8(Scene*);
extern Scene * func_80223B84_68D564(Scene*);
void func_80211EA0_67B880(Scene *scene,int arg){int level;
switch(scene->work.mode){
case 0:
level=D_8022B320_694D00=*(unsigned short*)((char*)D_3ADF4+D_8015C5C8_15D1C8);
if(level<8)func_80211D7C_67B75C(scene);
else if(level<15)func_8021A3C8_683DA8(scene);
else if(level<28)func_80223B84_68D564(scene);
scene->work.mode=1;
break;
case 1:break;
}
}