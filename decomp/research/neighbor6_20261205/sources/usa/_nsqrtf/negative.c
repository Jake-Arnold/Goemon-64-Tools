extern float sqrtf(float);
#pragma intrinsic(sqrtf)
float _nsqrtf(float x) {return sqrtf(x+1.0f);}

