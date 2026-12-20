/* 801bf7bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct V3 { float x, y, z; };
struct P { char p[0x14]; float x, y, z; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();  virtual u8 vis(P *); };
struct O { char p[0x98]; float x98, x9c, xa0; char pa4[4]; u8 xa8; };
extern "C" P *sda_m7708;
extern "C" u32 D_804575a0[];
extern "C" u8 fn_80066434(O *);
extern "C" W *fn_80066610(O *);
static inline void set3(V3 *p, float x, float y, float z) { p->x = x; p->y = y; p->z = z; }
static inline float sq(float v) { return v * v; }
static inline void fade(O *o) {
    if (o->xa8 > 2) o->xa8 -= 2;
    else o->xa8 = 0;
}
extern "C" void fn(O *o) {
    if (fn_80066434(o) && fn_80066610(o)->vis(sda_m7708) && D_804575a0[0] == 0) {
        V3 d;
        V3 *pd = &d;
        float d2;
        set3(pd, sda_m7708->x - o->x98, sda_m7708->y - o->x9c, sda_m7708->z - o->xa0);
        d2 = sq(pd->x) + sq(pd->z);
        if (d2 < 225.0f) {
            int t = (u8)(int)(128.0f * (209.0f - (d2 - 16.0f)) / 209.0f);
            int diff;
            if (t > 0x80) t = 0x80;
            diff = t - o->xa8;
            if (diff > 2) o->xa8 += 2;
            else if (diff < -2) o->xa8 -= 2;
            else o->xa8 += diff;
        } else {
            fade(o);
        }
    } else {
        fade(o);
    }
}
