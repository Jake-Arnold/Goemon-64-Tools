typedef struct {char header[8];float x,y,z;char pad[36];unsigned segment;char tail[20];unsigned animation;} Part;
extern void *func_80034E08_35A08(void*, void(*)(void),int);
extern void func_8021CE00_6867E0(void);
extern char D_8016970[], D_80229FB0_693990[];extern float D_8022AD10_6946F0;
extern Part *func_8000DBF0_E7F0(void*,unsigned int,void*,float,float,float,int,int,int,float,float,float,int,int);
void *func_8021D250_686C30(void *owner,float x,float y,float z){
unsigned char *scene=func_80034E08_35A08(owner,func_8021CE00_6867E0,0);
if(!scene)return 0;
{
float scale=D_8022AD10_6946F0;
func_8000DBF0_E7F0(scene,(unsigned int)(D_8016970)+0x40000000,D_80229FB0_693990,x,y+2.0f,z,0x8000,0x8000,0x8000,scale,scale,scale,0x4e0,0);
{}
}
return scene;
}