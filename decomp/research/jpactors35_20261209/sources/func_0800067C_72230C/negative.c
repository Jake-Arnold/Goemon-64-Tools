typedef struct { unsigned short asset; unsigned char pad[18]; } Image;
extern Image D_080028F8_724588[];
extern char *g_system_ptr;
extern char func_80034A78_35678, func_08000428_7220B8, func_800136A4_142A4, func_80014480_15080, func_800115C4_121C4;
extern void func_08000594_722224(void *);
#define F(p,t,o) (*(t*)((char*)(p)+(o)))
char *func_0800067C_72230C(void *parent, int image) {
  char *actor; char *s; char padding[5];
  actor=((char *(*)(void *,void *,int))&func_80034A78_35678)(parent,&func_08000428_7220B8,60);
  if (!actor) return 0;
  ((void(*)(int))&func_800136A4_142A4)(D_080028F8_724588[image].asset);
  F(actor,short,0x22)=0;
  s=actor+0x5c;
  F(s,void *,0x14)=((void *(*)(void *,int))&func_80014480_15080)(g_system_ptr+0xc7fa4,0x7D0);
  if (!F(s,void *,0x14)) func_08000594_722224(actor);
  F(s,int,0x10)=image;
  F(s,float,4)=0.0f;
  ((void(*)(void *,int))&func_800115C4_121C4)(actor,10);
  return actor;
}
