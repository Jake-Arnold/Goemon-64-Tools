typedef struct { char pad[0x70]; float x,y,z; } Actor;
extern int func_801DC3D0_606E50(float *,float);
extern void func_801DB86C_6062EC(Actor *);
int func_801DC2E8_606D68(Actor *a,float step) {
unsigned char count=func_801DC3D0_606E50(&a->x,step); count+=func_801DC3D0_606E50(&a->y,step); count+=func_801DC3D0_606E50(&a->z,step);
func_801DB86C_6062EC(a);
if(count==2)return 1; return 0;
}
