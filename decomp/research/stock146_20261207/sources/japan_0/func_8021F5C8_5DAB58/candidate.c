typedef struct {float x,y,z;} Vector; typedef float Matrix[4][4];
void func_8021F5C8_5DAB58(Matrix m,float *v) {float t[3];t[0]=(m[0][0]*v[0] + m[1][0]*v[1]) + m[2][0]*v[2]; t[1]=(m[0][1]*v[0] + m[1][1]*v[1]) + m[2][1]*v[2]; t[2]=(m[0][2]*v[0] + m[1][2]*v[1]) + m[2][2]*v[2]; v[0]=t[0];v[1]=t[1];v[2]=t[2];}
