typedef unsigned int u32;
extern int func_80023D9C_2499C();
extern char func_80023CF8_248F8,func_80038808_39408,func_80034E8C_35A8C;
extern char func_08006440_6FDFD0;
#define F(s) ((int (*)())&(s))
void func_080063B4_6FDF44(void *actor, int a1){
    if(((int (*)(int))&func_80023D9C_2499C)(0x19a) && ((int (*)(int))&func_80023D9C_2499C)(0x19d)){
        ((void (*)())&func_80023CF8_248F8)(0x19c);
        *(u32 *)((char *)actor+0x60)|=1;
        F(func_80038808_39408)(0x224);
        F(func_80034E8C_35A8C)(&func_08006440_6FDFD0);
    }
}
