typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
typedef struct {u32 hi,lo;} Gfx;typedef struct {char pad[0xc8]; Gfx display[4];} Model;typedef struct{char pad[0x18];Model *obj;} Entry;extern char osWritebackDCache; extern Gfx D_80073560_74160[];
void func_0800078C_70378C(Model *s,int r,int g,int b,int a){
Gfx *p,*start;Gfx *q;
p=start=s->display;
{Gfx *q=p++; q->hi=0x06000000;q->lo=(u32)D_80073560_74160;}
{Gfx *q=p++; q->hi=0xfc567e04;q->lo=0x1ffcf3f8;}
{Gfx *q=p++; q->hi=0xfb000000;q->lo=((r&255)<<24)|((g&255)<<16)|((b&255)<<8)|(a&255);}
{Gfx *q=p++; q->hi=0xb8000000;q->lo=0;}
((void(*)(void*,int))&osWritebackDCache)(start,(int)p-(int)start);
}