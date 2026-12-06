typedef struct { char pad[0x70]; float x,y,z; } Actor;
extern int func_801D6CB0_602090(float *,float);
extern void func_801D614C_60152C(Actor *);
int func_801D6BC8_601FA8(Actor *a,float step) {
unsigned char count=func_801D6CB0_602090(&a->x,step); count+=func_801D6CB0_602090(&a->y,step); count+=func_801D6CB0_602090(&a->z,step);
func_801D614C_60152C(a);
if(count==2)return 1; return 0;
}
