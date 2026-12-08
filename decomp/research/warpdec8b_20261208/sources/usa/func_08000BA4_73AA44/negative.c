typedef unsigned char u8;
#define F(p,t,o) (*(t*)((char*)(p)+(o)))
extern char func_8021664C_5D1B1C;
#define play ((void (*)(void*,int,float,int))&func_8021664C_5D1B1C)
void func_08000BA4_73AA44(char *actor, int cmd) {
 char *p=actor+0xd0;
 switch (cmd) {
 case 0:
  play(actor,0,0.25f,1);
  F(actor,short,0xde)=-1;
  break;
 case 1:
  play(actor,1,0.25f,0);
  F(p,short,0xe)=2;
 F(p,u8,0xc)=1;
 F(p,float,0x10)=0.25f;
  break;
 case 3:
  play(actor,0,0.25f,1);
  F(p,short,0xe)=-1;
 F(p,u8,0)++;
  break;
 case 5:
  play(actor,2,0.25f,0);
  F(p,short,0xe)=4;
 F(p,u8,0xc)=1;
 F(p,u8,1)=0;
 F(p,short,8)=0;
 F(p,u8,0)++;
 F(p,float,0x10)=0.25f;
  break;
 }
}
