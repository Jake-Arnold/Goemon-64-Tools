#define F(p,t,o) (*(t*)((char*)(p)+(o)))
extern char func_08000000_739EA0, func_080004D8_73A378, func_8021664C_5D1B1C;
extern float D_08001D0C_73BBAC;
void *func_080006E0_73A580(void *parent,float x,float y,float z) {
    char *actor; char *state; char *object; float scale;
    actor = ((char *(*)(void *,void *,int,int))&func_08000000_739EA0)(parent,&func_080004D8_73A378,0,0x4d);
    state = actor+0xd0;
    object = F(actor,char *,0x18);
    F(actor,short,0x5e) = 0x353;
    F(actor,int,0x60) = 0x221;
    ((void (*)(void *,int,float,int))&func_8021664C_5D1B1C)(actor,0,0.25f,1); scale=D_08001D0C_73BBAC;
F(state,short,6)=-1;
F(object,float,0x1c)=scale;
F(object,float,0x20)=scale;
F(object,float,0x24)=scale;
F(object,float,8)=x;
F(object,float,0xc)=y;
F(object,float,0x10)=z;
F(object,short,0x16)=0x301;
return actor;
}
