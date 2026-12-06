typedef struct {int tag;float parameter,alpha;} Fade;typedef struct {unsigned char header[0x5c];Fade data;} Scene;
typedef void (*Visit)(Scene*, void *);
typedef Scene *(*Create)(Scene*,Visit,int);typedef void (*Bind)(Scene*,int);
extern void func_8020DC30_66CBE0(Scene*, void*);
extern unsigned char func_80034E08_35A08[], func_800119D4_125D4[];
Scene *func_8020DDDC_66CD8C(Scene *owner){
Scene *scene;Fade *fade;
scene=((Create)func_80034E08_35A08)(owner,func_8020DC30_66CBE0,60);
if(!scene)return 0;
fade=&scene->data;
((Bind)func_800119D4_125D4)(scene,11);
fade->parameter=16.0f;
fade->alpha=255.0f;
return scene;
}