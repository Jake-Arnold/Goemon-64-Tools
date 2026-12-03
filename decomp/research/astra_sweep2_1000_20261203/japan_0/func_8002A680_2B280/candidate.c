#include "m2c_types.h"
extern void func_8002B030_2BC30(void *, f32, f32, f32, f32, f32, f32, f32);

extern void func_8002A758_2B358(void *, f32, f32, f32, f32, f32, f32, f32);

extern void func_8002BA6C_2C66C(void *, f32, f32, f32, f32, f32, f32, f32);

void func_8002A680_2B280(void * a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7){
if(a5==0.0f){
func_8002B030_2BC30(a0, a1, a2, a3, a4, a5, a6, a7);

}
 else if(a4==0.0f && a6==0.0f){
func_8002A758_2B358(a0, a1, a2, a3, a4, a5, a6, a7);

}
else{
func_8002BA6C_2C66C(a0, a1, a2, a3, a4, a5, a6, a7);

}

}
