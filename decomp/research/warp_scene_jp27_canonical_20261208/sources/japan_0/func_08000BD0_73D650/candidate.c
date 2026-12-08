typedef struct { char a[0x28]; unsigned short model; short pad; int texture; char b[0x2e]; unsigned short variant; int colour, scale; char c[12]; unsigned char slot; char d[0x5b]; char *effect; } Actor;
typedef struct { unsigned char pad[0xd8]; unsigned char next; } Pool;
extern Pool D_80162420_163020;
extern char *g_system_ptr;
extern char func_8021BF18_5D74A8, func_08000AC4_73D544, func_80013D54_14954, func_80014480_15080, func_8021EBE0_5DA170;
extern int D_08001524_73DFA4[], D_08001534_73DFB4[];
extern void func_08000DE4_73D864(Actor *,int,float,int);
Actor *func_08000BD0_73D650(void *parent, int variant) {
    char *effect; Actor *a; char space[5];
    a = ((Actor *(*)(void *,void *,int))&func_8021BF18_5D74A8)(parent,&func_08000AC4_73D544,0);
    if (!a) return 0;
    a->model = 0x4b;
    a->texture = ((int (*)(int))&func_80013D54_14954)(0x4b);
    effect = ((char *(*)(void *,int))&func_80014480_15080)(g_system_ptr+0xc7fa4,0x30);
    a->effect = effect;
    a->variant = D_08001524_73DFA4[variant];
    a->colour = 0x02800321;
    a->scale = 0x20;
    func_08000DE4_73D864(a,0,0.25f,1);
    a->slot = D_80162420_163020.next;
    D_80162420_163020.next++;
    ((void (*)(void *,int,int))&func_8021EBE0_5DA170)(a,D_08001534_73DFB4[variant],0);
    *(int *)(effect+4)=0;
    *(int *)(effect+0x28)=0;
    *(int *)(effect+8)=0;
    *(float *)(effect+0x24)=0.0f;
    return a;
}
