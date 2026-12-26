/* 801655ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_turn_candidate_plus */
//CPP
#include "match/ctx.h"

struct V3;
struct V4;
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();  virtual void f(float *, const V3 *, V4 *); };
struct Q { char p[0x5c]; W *eye; };
struct O { char p0[0x1c]; Q *state; char p20[0xc]; int plus_turns; char p30[4]; float plus_x; char p38[4]; float plus_z; };
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" { extern const double sda2_m5b90 = 0.7853981852531433; }
extern "C" void FollowProbe_turn_candidate_plus(O *o, const V3 *a, V4 *b) {
    float x = o->plus_x;
    float c = (float)cos(sda2_m5b90);
    float s = (float)sin(sda2_m5b90);
    o->plus_x = o->plus_x * c + o->plus_z * s;
    o->plus_z = x * -s + o->plus_z * c;
    o->plus_turns++;
    o->state->eye->f(&o->plus_x, a, b);
}
