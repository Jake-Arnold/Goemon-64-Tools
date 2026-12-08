typedef struct { int unk; float level, opacity; int pad[3]; void *effect; } Controller;
typedef struct { char a[0x22]; unsigned short kind; char b[0x38]; Controller st; } CreditActor;
extern char func_80034A78_35678,func_0800131C_722FAC,func_80014480_15080,func_08001458_7230E8,func_80011560_12160;
extern char *g_system_ptr;
CreditActor *func_0800152C_7231BC(void *parent) {
  CreditActor *a; Controller *s; char space[5];
  a = ((CreditActor *(*)(void *,void *,int))&func_80034A78_35678)(parent,&func_0800131C_722FAC,60);
  if (!a) return 0;
  a->kind = 0;
  s = &a->st;
  s->effect = ((void *(*)(void *,int))&func_80014480_15080)(g_system_ptr+0xC7FA4,32);
  if (!s->effect) {
    ((void (*)(void *))&func_08001458_7230E8)(a);
    return 0;
  }
  ((void (*)(void *,int))&func_80011560_12160)(a,11);
  s->level=17.0f;
  s->opacity=255.0f;
  return a;
}
