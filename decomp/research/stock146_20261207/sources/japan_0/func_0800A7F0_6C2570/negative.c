typedef struct Actor Actor;
extern char func_8021B3BC_5D694C[];
typedef int Operation(int);
extern Operation func_80023B54_24754;
void func_0800A7F0_6C2570(Actor *self,int seq){



if(((Operation *)&func_80023B54_24754)(6)){
((void (*)(Actor *,int,float,int))func_8021B3BC_5D694C)(self,seq,0.05f,0);
} else if(((Operation *)&func_80023B54_24754)(7)){
((void (*)(Actor *,int,float,int))func_8021B3BC_5D694C)(self,seq+6,0.05f,0);
} else if (((Operation *)&func_80023B54_24754)(8)){
((void (*)(Actor *,int,float,int))func_8021B3BC_5D694C)(self,seq+13,0.05f,0);
}
}