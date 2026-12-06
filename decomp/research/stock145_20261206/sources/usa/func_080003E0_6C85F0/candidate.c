typedef struct { char h[0x60]; unsigned flags; char gap[0x26]; unsigned short timer; char gap2[0x4c]; float speed; unsigned char unk[4]; float targetX,targetZ; unsigned short fade; } Actor;
typedef struct { char head[8]; float x,y,z; unsigned short pitch,yaw,roll; } Trans;
extern char func_8021DF60_5D9430[];
extern char func_8000F420_10020[];
extern char func_80024038_24C38[];
extern char func_8003521C_35E1C[];
extern char D_8020CBF0_5C8B00[]; extern void func_080004BC_6C86CC(void);
void func_080003E0_6C85F0(Actor *self,Trans *m){
int v;
if((v=(self->fade-=4))<255){
((void (*)(Actor *,int,int,int,int))func_8021DF60_5D9430)(self,v,255,0,0);} else {
self->fade=0;
((void (*)(Actor *,int,int,int,int))func_8021DF60_5D9430)(self,self->fade,255,0,0);
self->speed=12.0f;
((void (*)(int,void *,void *,float))func_8000F420_10020)(0x2a1,D_8020CBF0_5C8B00,m,1200.0f);
((void (*)(int))func_80024038_24C38)(0x165);
((void (*)(void (*)(void)))func_8003521C_35E1C)(func_080004BC_6C86CC);
} }