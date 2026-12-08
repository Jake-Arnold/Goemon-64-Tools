typedef struct { int unk; float level, opacity; int pad[3]; void *effect; } Controller;
typedef struct { char a[0x22]; unsigned short kind; char b[0x38]; Controller st; } CreditActor;
extern char func_80034E08_35A08,func_08001330_71EB00,func_800148F0_154F0,func_0800146C_71EC3C,func_800119D4_125D4;
extern char *D_8015C5C8_15D1C8;
CreditActor *func_08001540_71ED10(void *parent) {
  CreditActor *a; Controller *s; char space[5];
  a = ((CreditActor *(*)(void *,void *,int))&func_80034E08_35A08)(parent,&func_08001330_71EB00,60);
  if (!a) return 0;
  a->kind = 0;
  s = &a->st;
  s->effect = ((void *(*)(void *,int))&func_800148F0_154F0)(D_8015C5C8_15D1C8+0xC7FA4,32);
  if (!s->effect) {
    ((void (*)(void *))&func_0800146C_71EC3C)(a);
    return 0;
  }
  ((void (*)(void *,int))&func_800119D4_125D4)(a,11);
  s->level=17.0f;
  s->opacity=255.0f;
  return a;
}
