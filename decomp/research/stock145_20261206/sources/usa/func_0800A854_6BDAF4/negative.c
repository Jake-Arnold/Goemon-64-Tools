typedef struct Actor Actor;
extern char func_8021664C_5D1B1C[];
typedef int Operation(int);
extern Operation func_80023E94_24A94;
void func_0800A854_6BDAF4(Actor *self,int seq){



if(((Operation *)&func_80023E94_24A94)(6)){
((void (*)(Actor *,int,float,int))func_8021664C_5D1B1C)(self,seq,0.05f,0);
} else if(((Operation *)&func_80023E94_24A94)(7)){
((void (*)(Actor *,int,float,int))func_8021664C_5D1B1C)(self,seq+6,0.05f,0);
} else if (((Operation *)&func_80023E94_24A94)(8)){
((void (*)(Actor *,int,float,int))func_8021664C_5D1B1C)(self,seq+13,0.05f,0);
}
}