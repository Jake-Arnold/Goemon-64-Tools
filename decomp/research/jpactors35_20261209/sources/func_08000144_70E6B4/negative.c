typedef void (*FreeScene)(void *);
extern char func_800100A0_10CA0;extern void *D_080027E0_710D50,*D_080027E4_710D54,*D_080027E8_710D58;
void func_08000144_70E6B4(void){
volatile int slot;void *p;
int fn=(int)&func_800100A0_10CA0;p=D_080027E0_710D50;slot=fn;
((FreeScene)fn)(p);
((FreeScene)slot)(D_080027E4_710D54);
((FreeScene)slot)((char *)D_080027E8_710D58 + 1);
}