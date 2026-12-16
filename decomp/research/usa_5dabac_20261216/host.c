/* Synthetic USA opaque vector-storage ABI versus the published JP array ABI.
 * This checks layouts and path equivalence; it does not emulate game trigonometry. */
#include <assert.h>
#include <math.h>
#include <stdint.h>
#include <string.h>
#include <stdio.h>
#include <stddef.h>

typedef unsigned short u16;
typedef struct {
    float x,y,z;
} Vec;
void func_8021F6DC_5DABAC(u16,const void *,const void *,void *);
void func_8022444C_5DF9DC(u16,float *,float *,float *);
void changed(u16,const void *,const void *,void *);

_Static_assert(sizeof(Vec)==3*sizeof(float), "three contiguous components");
_Static_assert(offsetof(Vec,y)==sizeof(float) && offsetof(Vec,z)==2*sizeof(float),
               "vector layout must preserve byte offsets");

static const double tau = 6.283185307179586476925286766559;
static float test_trig(u16 x,int is_sin) {
    double angle=(x&1023)*(tau/1024.0);
    return (float)(is_sin?sin(angle):cos(angle));
}
static void test_unit(float *v) {
    float n=sqrtf(v[0]*v[0]+v[1]*v[1]+v[2]*v[2]);
    if (n > 0.0f) { v[0]/=n; v[1]/=n; v[2]/=n; }
}
static u16 test_atan(float y,float x) {
    return (u16)lroundf(atan2f(y,x)*(1024.0f/(float)tau));
}
float func_80003E10_4A10(u16 x) { return test_trig(x,1); }
float func_80003EA0_4AA0(u16 x) { return test_trig(x,0); }
void func_8001D394_1DF94(float *v) { test_unit(v); }
u16 func_8021ADD0_5D62A0(float y,float x) { return test_atan(y,x); }
float func_80003D40_4940(u16 x) { return test_trig(x,1); }
float func_80003DD0_49D0(u16 x) { return test_trig(x,0); }
void func_8001CF24_1DB24(float *v) { test_unit(v); }
u16 func_8021FB40_5DB0D0(float y,float x) { return test_atan(y,x); }

static void test(u16 angle,Vec origin,Vec axis,Vec point) {
    float o[3]={origin.x,origin.y,origin.z};
    float n[3]={axis.x,axis.y,axis.z};
    float p[3]={point.x,point.y,point.z};
    float out[3]={point.x,point.y,point.z};
    unsigned char c1[sizeof(Vec)], c2[sizeof(Vec)];
    func_8022444C_5DF9DC(angle,o,n,p);
    func_8021F6DC_5DABAC(angle,&origin,&axis,&point);
    func_8021F6DC_5DABAC(angle,&o,&n,&out);
    memcpy(c1,&point,sizeof(point)); memcpy(c2,&out,sizeof(out));
    assert(memcmp(c1,p,sizeof(c1))==0);
    assert(memcmp(c1,c2,sizeof(c1))==0);
}
int main(void) {
    Vec o={-4,8,3}, p={8,13,17}, axes[]={
        {0,0,0},{1,0,0},{0,1,0},{0,0,1},{-1,0,0},{3.5f,-20,8.25f},
        {0,-1,0},{0,0,-1},{1,1,1},{1,1,0},{1,-1,0},{1,1.0f/4096.0f,0}
    };
    unsigned cases=0,bad_diff=0;
    for(unsigned a=0;a<12;a++) {
        for(unsigned k=0;k<4096;k+=3) {
            Vec pt=p; pt.y+=(int)(k%121)-60;
            test((u16)k,o,axes[a],pt);
            cases++;
            if (a==1) {
                Vec pos=pt,neg=pt;
                func_8021F6DC_5DABAC((u16)k,&o,&axes[a],&pos);
                changed((u16)k,&o,&axes[a],&neg);
                bad_diff+=memcmp(&pos,&neg,sizeof(pos))!=0;
            }
        }
    }
    unsigned x=123456789;
    for (unsigned i=0;i<4096;i++) {
        x=x*1664525u+1013904223u;
        Vec v={(int)((x>>20)&63)-32,(int)((x>>10)&63)-32,(int)(x&63)-32};
        test((u16)x,p,v,o);
        cases++;
    }
    assert(bad_diff>0);
    printf("%u cases; changed source rejected in %u synthetic positive-x angle cases\n",cases,bad_diff);
}
