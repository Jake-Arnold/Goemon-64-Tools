typedef struct { char a[0x28]; unsigned short model; short pad; int texture; char b[0x2e]; unsigned short variant; int colour, scale; char c[12]; unsigned char slot; char d[0x5b]; char *effect; } Actor;
typedef struct { unsigned char pad[0xd8]; unsigned char next; } Pool;
extern Pool D_8015CC30_15D830;
extern char *D_8015C5C8_15D1C8;
extern char func_802171A8_5D2678, func_08000B9C_73926C, func_800141C4_14DC4, func_800148F0_154F0, func_80219E70_5D5340;
extern int D_080015F4_739CC4[], D_08001604_739CD4[];
extern void func_08000EBC_73958C(Actor *,int,float,int);
Actor *func_08000CA8_739378(void *parent, int variant) {
    char *effect; Actor *a; char space[5];
    a = ((Actor *(*)(void *,void *,int))&func_802171A8_5D2678)(parent,&func_08000B9C_73926C,0);
    if (!a) return 0;
    a->model = 0x4b;
    a->texture = ((int (*)(int))&func_800141C4_14DC4)(0x4b);
    effect = ((char *(*)(void *,int))&func_800148F0_154F0)(D_8015C5C8_15D1C8+0xc7fa4,0x30);
    a->effect = effect;
    a->variant = D_080015F4_739CC4[variant];
    a->colour = 0x02800322;
    a->scale = 0x20;
    func_08000EBC_73958C(a,0,0.25f,1);
    a->slot = D_8015CC30_15D830.next;
    D_8015CC30_15D830.next++;
    ((void (*)(void *,int,int))&func_80219E70_5D5340)(a,D_08001604_739CD4[variant],0);
    *(int *)(effect+4)=0;
    *(int *)(effect+0x28)=0;
    *(int *)(effect+8)=0;
    *(float *)(effect+0x24)=0.0f;
    return a;
}
