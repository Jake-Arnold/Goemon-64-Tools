extern float sqrtf(float);
#pragma intrinsic (sqrtf)
int func_801E4DE8_653C38(void * a,void * b,float *x1,float *y1,float *z1,float *x2,float *y2,float *z2,float radius){
unsigned char inside; float x,y,z,d;
inside=0;
x=*x1-*x2;
y=*y1-*y2;
z=*z1-*z2;
d=sqrtf(x*x+y*y+z*z);
inside+=(d<=radius);
return (unsigned char)inside;
}
