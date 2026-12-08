typedef void (*FreeScene)(void *);
extern char func_800102E0_10EE0;extern void *D_080027E0_70C820,*D_080027E4_70C824,*D_080027E8_70C828;
void func_08000144_70A184(void){
volatile int slot;void *p;
int fn=(int)&func_800102E0_10EE0;p=D_080027E0_70C820;slot=fn;
((FreeScene)fn)(p);
((FreeScene)slot)(D_080027E4_70C824);
((FreeScene)slot)(D_080027E8_70C828);
}