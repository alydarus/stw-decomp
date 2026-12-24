/* 801f353c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func turn_to_heading__8LeashEyeFfPvUc; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the camera orbit as in 801f3bb0. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct Q { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5();  virtual u8 chk(void *, V4 *, float); };
struct R { char p[0x60]; Q *probe; };
extern "C" double sin(double);
extern "C" double cos(double);
struct LeashEye {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void go(V4 *, void *, int, int);
    virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void dir(V4 *, void *, V4 *);
    char p4[0x1c];
    R *camera;
    u8 turn_to_heading(float a, void *t, u8 f);
};
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
u8 LeashEye::turn_to_heading(float a, void *t, u8 f) {
    V4 v;
    V4 out;
    float r;
    u8 ok;
    r = wrap(a, 6.2831855f);
    v.x = sin(r);
    v.y = 0.0f;
    v.z = cos(r);
    dir(&v, t, &out);
    ok = 1;
    if (f) {
        if (!camera->probe->chk(t, &out, 2.7f)) ok = 0;
    }
    if (ok) {
        go(&out, t, 2, 1);
        return 1;
    }
    return 0;
}
