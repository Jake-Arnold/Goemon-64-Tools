typedef struct {int mode;float speed,target;} Ramp;typedef struct {char header[0x5c];Ramp work;} Scene;typedef struct{char pad[0x1c];float x,y,z;} Part; extern double D_8022A978_694358;
void func_802148E4_67E2C4(Scene *obj,Part *part){Ramp *w=&obj->work;
float diff;
if(w->speed>D_8022A978_694358){
diff=(w->target < part->z ? -(w->target-part->z) : w->target-part->z);
if(diff < w->speed){part->z=w->target;
w->speed=0.0f;
}else if(w->target < part->z){
part->z-=w->speed;
}else {
part->z+=w->speed;
}}
diff=part->z;part->y=diff;part->x=diff;
}