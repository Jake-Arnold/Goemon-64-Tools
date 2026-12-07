typedef struct { unsigned char h[0x8a]; unsigned short timer; } Actor;
typedef struct { unsigned char h[0x16]; unsigned short angle; } Transform;
typedef struct { unsigned char h[0x184]; unsigned char turn; } Shared;
extern Shared D_80162420_163020;
extern char func_8021B3BC_5D694C[];
extern char func_80034E8C_35A8C[];
extern void func_08002C74_6BA9F4(void);
void func_08002BE8_6BA968(Actor *owner, Transform *matrix){
matrix->angle=(matrix->angle-(&D_80162420_163020)->turn)&0x3ff;
if(--(&D_80162420_163020)->turn==0){((void (*)(Actor *, int, float, int))func_8021B3BC_5D694C)(owner,0,0.16666667f,1);
((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_08002C74_6BA9F4);
owner->timer=119;
} }