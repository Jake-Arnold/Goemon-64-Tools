typedef struct {char header[8];float x,y,z;char pad[36];unsigned segment;char tail[20];unsigned animation;} Part;
typedef struct {char pad[16];float x,y,z;} Work;
extern void *func_80034E08_35A08(void*, void(*)(void),int);
extern void func_8021E3D8_687DB8(void);
extern char func_0800007C_6AC5CC[], D_8006D920_6E520[];extern float D_8022AD50_694730;
extern Part *func_8000DBF0_E7F0(void*,unsigned int,void*,float,float,float,int,int,int,float,float,float,int,int);
typedef struct {unsigned char common[0x5c]; Work work;} Scene;
Scene *func_8021E490_687E70(void *owner,float x,float y,float z,int angle){
Scene *scene=func_80034E08_35A08(owner,func_8021E3D8_687DB8,1);
Work *w;
if(!scene)return 0;
w=&scene->work;
{
float scale=D_8022AD50_694730;
func_8000DBF0_E7F0(scene,(unsigned int)(func_0800007C_6AC5CC + 0xE8)+0x10000000,D_8006D920_6E520,x,y,z,angle & 0x3ff,0,0,scale,scale,scale,0x269,0x16b);
{
w->x=x;
w->y=y;
w->z=z;}
}
return scene;
}