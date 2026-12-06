typedef struct { unsigned char h[0x8a]; unsigned short timer; } Actor;
typedef struct { unsigned char h[0x16]; unsigned short angle; } Transform;
typedef struct { unsigned char h[0x184]; unsigned char turn; } Shared;
extern Shared D_8015CC30_15D830;
extern char func_8021664C_5D1B1C[];
extern char func_8003521C_35E1C[];
extern void func_08002CD8_6B5F78(void);
void func_08002C4C_6B5EEC(Actor *owner, Transform *matrix){
matrix->angle=(matrix->angle-(&D_8015CC30_15D830)->turn)&0x3ff;
if(--(&D_8015CC30_15D830)->turn==0){((void (*)(Actor *, int, float, int))func_8021664C_5D1B1C)(owner,0,0.16666667f,1);
((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08002CD8_6B5F78);
owner->timer=120;
} }