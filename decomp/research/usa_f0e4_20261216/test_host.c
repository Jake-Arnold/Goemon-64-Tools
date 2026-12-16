/* Host-only tests of the actual F0E4 positive and changed sources. */
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <math.h>
#ifdef CHANGED_CONTROL
#include "sources/func_8000E4E4_F0E4/negative.c"
#else
#include "sources/func_8000E4E4_F0E4/candidate.c"
#endif
_Static_assert(sizeof(float)==4 && sizeof(int)==4,"binary32 and int32 required");
static float args[3];
static unsigned n, tests, incorrect_returns;
static int equal(float a,float b){
    return (isnan(a) && isnan(b)) || !memcmp(&a,&b,sizeof a);
}
f32 _nsqrtf(f32 x){ assert(n<3);args[n++]=x;return sqrtf(x); }
static void check(float scale,const float inputs[3],const float coords[3],const unsigned slots[3]) {
    float actual[3],expected[3],dif[3],sq[3],sqarg[3];
    memcpy(actual,inputs,sizeof actual);memcpy(expected,inputs,sizeof expected);
    for(unsigned i=0;i<3;i++){
        dif[i]=coords[i]-inputs[slots[i]];
        sq[i]=dif[i]*dif[i];
    }
    float sum=(sq[0]+sq[1])+sq[2],ss=scale*scale;
    for(unsigned i=0;i<3;i++){
        sqarg[i]=(sq[i]*ss)/sum;
        float r=sqrtf(sqarg[i]);
        expected[slots[i]]=dif[i]<0?-r:r;
    }
    n=0;
    int got=func_8000E4E4_F0E4(scale,coords[0],coords[1],coords[2],
                               &actual[slots[0]],&actual[slots[1]],&actual[slots[2]]);
    assert(n==3);
    for(unsigned i=0;i<3;i++){
        assert(equal(actual[i],expected[i]));
        assert(equal(sqarg[i],args[i]));
    }
    tests++;
    incorrect_returns+=got!=1;
#ifdef CHANGED_CONTROL
    assert(got==2);
#else
    assert(got==1);
#endif
}
int main(void){
    static const float cases[][7]={
        {10,1,1,8,-2,5,8}, {-10,1,1,8,-2,5,8}, {0,2,-3,0,-5,4,6},
        {7,0,0,0,0,0,0}, {-0.0f,1,2,3,-0.0f,0,1}, {7,0,0,0,-0.0f,0,-2},
        {1,0,0,0,-1,2,-3}, {1,2,3,4,NAN,2,3}, {2,1,2,3,INFINITY,-1,2},
        {5,1,3,2,1,3,2}, {1e-20f,0,0,0,1e-30f,-1e-30f,1e-30f},
        {1e20f,0,0,0,2,3,4}
    };
    for(unsigned k=0;k<27;k++){
        unsigned slots[]={k%3,(k/3)%3,k/9};
        for(unsigned i=0;i<sizeof cases / sizeof cases[0];i++)
            check(cases[i][0],cases[i]+1,cases[i]+4,slots);
    }
#ifdef CHANGED_CONTROL
    assert(incorrect_returns==tests);
#else
    assert(!incorrect_returns);
#endif
    printf("%u host checks, %u unexpected return values relative to the positive.\n",tests,incorrect_returns);
}
