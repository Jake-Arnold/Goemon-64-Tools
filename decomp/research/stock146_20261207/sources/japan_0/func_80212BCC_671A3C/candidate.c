typedef struct {int tag;float parameter,alpha;} Fade;typedef struct {unsigned char header[0x5c];Fade data;} Scene;
typedef void (*Visit)(Scene*, void *);
typedef Scene *(*Create)(Scene*,Visit,int);typedef void (*Bind)(Scene*,int);
extern void func_80212A20_671890(Scene*, void*);
extern unsigned char func_80034A78_35678[], func_80011560_12160[];
Scene *func_80212BCC_671A3C(Scene *owner){
Scene *scene;Fade *fade;
scene=((Create)func_80034A78_35678)(owner,func_80212A20_671890,60);
if(!scene)return 0;
fade=&scene->data;
((Bind)func_80011560_12160)(scene,11);
fade->parameter=16.0f;
fade->alpha=255.0f;
return scene;
}