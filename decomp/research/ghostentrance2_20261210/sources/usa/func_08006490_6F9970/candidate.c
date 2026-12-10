typedef unsigned int u32;
extern int func_800240DC_24CDC();
extern char func_80024038_24C38,func_80038B98_39798,func_8003521C_35E1C;
extern char func_0800651C_6F99FC;
#define F(s) ((int (*)())&(s))
void func_08006490_6F9970(void *actor, int a1){
    if(((int (*)(int))&func_800240DC_24CDC)(0x19a) && ((int (*)(int))&func_800240DC_24CDC)(0x19b)){
        ((void (*)())&func_80024038_24C38)(0x19c);
        *(u32 *)((char *)actor+0x60)|=1;
        F(func_80038B98_39798)(0x224);
        F(func_8003521C_35E1C)(&func_0800651C_6F99FC);
    }
}
