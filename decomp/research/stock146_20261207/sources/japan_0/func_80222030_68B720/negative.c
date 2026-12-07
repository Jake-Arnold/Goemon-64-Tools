typedef struct {char header[8];float x,y,z;char pad[36];unsigned segment;char tail[20];unsigned animation;} Part;
extern void *func_80034A78_35678(void*, void(*)(void),int);
extern void func_80221BE0_68B2D0(void);
extern char D_8016970[], D_8022ED90_698480[];extern float D_8022FAF0_6991E0;
extern Part *func_8000D9B0_E5B0(void*,unsigned int,void*,float,float,float,int,int,int,float,float,float,int,int);
void *func_80222030_68B720(void *owner,float x,float y,float z){
unsigned char *scene=func_80034A78_35678(owner,func_80221BE0_68B2D0,0);
if(!scene)return 0;
{
float scale=D_8022FAF0_6991E0;
func_8000D9B0_E5B0(scene,(unsigned int)(D_8016970)+0x40000000,D_8022ED90_698480,x,y+2.0f,z,0x8000,0x8000,0x8000,scale,scale,scale,0x4e0,0);
{}
}
return scene;
}