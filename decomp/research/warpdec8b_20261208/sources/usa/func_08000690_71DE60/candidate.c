typedef struct { unsigned short asset; unsigned char pad[18]; } Image;
extern Image D_08002948_720118[];
extern char *D_8015C5C8_15D1C8;
extern char func_80034E08_35A08, func_0800043C_71DC0C, func_80013B14_14714, func_800148F0_154F0, func_80011A38_12638;
extern void func_080005A8_71DD78(void *);
#define F(p,t,o) (*(t*)((char*)(p)+(o)))
char *func_08000690_71DE60(void *parent, int image) {
  char *actor; char *s; char padding[5];
  actor=((char *(*)(void *,void *,int))&func_80034E08_35A08)(parent,&func_0800043C_71DC0C,60);
  if (!actor) return 0;
  ((void(*)(int))&func_80013B14_14714)(D_08002948_720118[image].asset);
  F(actor,short,0x22)=0;
  s=actor+0x5c;
  F(s,void *,0x14)=((void *(*)(void *,int))&func_800148F0_154F0)(D_8015C5C8_15D1C8+0xc7fa4,0x7D0);
  if (!F(s,void *,0x14)) func_080005A8_71DD78(actor);
  F(s,int,0x10)=image;
  F(s,float,4)=0.0f;
  ((void(*)(void *,int))&func_80011A38_12638)(actor,11);
  return actor;
}
