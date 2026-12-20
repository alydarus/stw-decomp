/* 801f59a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f59a4 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct V3 { float x, y, z; };
struct Fx {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(V3 *, int);
};
struct O {
    char p[0x24];
    float x24;
    char p28[4];
    Fx *x2c[6];
    float *x44;
    char p48[4];
    void **x4c;
    u32 x50;
    u8 x54;
};
struct G { float x0; float x4; char p[8]; };
extern "C" {
extern G D_80360434;
extern char D_8035b330[];
void fn_80066f40(char *, void *, O *);
void fn_800666ac(O *);
void fn_800668a0(O *);
void fn_80066724(O *, int);
}
extern "C" void fn_801f59a4(O *o) {
    float prev = o->x24;
    u32 i;
    if (o->x54) {
        o->x24 = prev - D_80360434.x4;
        for (i = 0; i < o->x50; i++) {
            if (prev > o->x44[i] && o->x24 <= o->x44[i]) fn_80066f40(D_8035b330, o->x4c[i], o);
        }
        for (i = 0; i < 6; i++) {
            if (prev >= (float)(i + 1) && o->x24 < (float)(i + 1) && o->x2c[i]) {
                V3 z;
                z.x = 0.0f;
                z.y = 0.0f;
                z.z = 0.0f;
                o->x2c[i]->v3(&z, 0);
            }
        }
        if (o->x24 <= 0.0f) {
            fn_800666ac(o);
            fn_800668a0(o);
            fn_80066724(o, 0);
        }
    } else {
        o->x24 = prev + D_80360434.x4;
        for (i = 0; i < o->x50; i++) {
            if (prev < o->x44[i] && o->x24 >= o->x44[i]) fn_80066f40(D_8035b330, o->x4c[i], o);
        }
    }
}
