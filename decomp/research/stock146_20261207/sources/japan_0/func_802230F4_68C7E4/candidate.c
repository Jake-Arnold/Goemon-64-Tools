typedef struct {char header[8];float x,y,z;char pad[36];unsigned segment;char tail[20];unsigned animation;} Part;
typedef struct {char pad[4];float x,y,z;} Work;
extern void *func_80034A78_35678(void*, void(*)(void),int);
extern void func_80222FE0_68C6D0(void);
extern char D_8016D80[], D_80073378[];extern float D_8022FB28_699218;
extern Part *func_8000D9B0_E5B0(void*,unsigned int,void*,float,float,float,int,int,int,float,float,float,int,int);
typedef struct {unsigned char common[0x5c]; Work work;} Scene;
Scene *func_802230F4_68C7E4(void *owner,float x,float y,float z){
Scene *scene=func_80034A78_35678(owner,func_80222FE0_68C6D0,0);
Work *w;
if(!scene)return 0;
w=&scene->work;
{
float scale=D_8022FB28_699218;
func_8000D9B0_E5B0(scene,(unsigned int)(D_8016D80)+0x40000000,D_80073378,x,y,z,0,0,0,scale,scale,scale,0x4E1,0);
{
w->x=x;
w->y=y;
w->z=z;}
}
return scene;
}