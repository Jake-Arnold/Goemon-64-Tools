typedef struct { char h[0x60]; unsigned flags; char gap[0x26]; unsigned short timer; char gap2[0x4c]; float speed; unsigned char unk[4]; float targetX,targetZ; unsigned short fade; } Actor;
typedef struct { char head[8]; float x,y,z; unsigned short pitch,yaw,roll; } Trans;
extern char func_80222CD0_5DE260[];
extern char func_8000F1E0_FDE0[];
extern char func_80023CF8_248F8[];
extern char func_80034E8C_35A8C[];
extern char D_802119E0_5CD9B0[]; extern void func_0800046C_6CD0EC(void);
void func_08000390_6CD010(Actor *self,Trans *m){
int v;
if((v=(self->fade-=4))<255){
((void (*)(Actor *,int,int,int,int))func_80222CD0_5DE260)(self,v,255,0,0);} else {
self->fade=0;
((void (*)(Actor *,int,int,int,int))func_80222CD0_5DE260)(self,self->fade,255,0,0);
self->speed=12.0f;
((void (*)(int,void *,void *,float))func_8000F1E0_FDE0)(0x2a1,D_802119E0_5CD9B0,m,1200.0f);
((void (*)(int))func_80023CF8_248F8)(0x165);
((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_0800046C_6CD0EC);
} }