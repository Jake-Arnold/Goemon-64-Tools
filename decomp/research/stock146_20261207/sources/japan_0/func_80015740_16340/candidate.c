typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
extern int func_80014854_15454(int); int func_80015740_16340(void *stream){
int scale=2; int bits=1; if(func_80014854_15454(1)==1U){ do{ scale=scale * 2;
bits++;

}
while(func_80014854_15454(1)==1U);

}
return func_80014854_15454(bits)+scale-1;

}

