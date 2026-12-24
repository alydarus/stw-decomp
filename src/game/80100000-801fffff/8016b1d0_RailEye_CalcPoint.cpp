/* 8016b1d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RailEye_CalcPoint */
/* ORIGINAL READS UNSET VALUE: f31 at 8016b24c: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();  virtual V3 *f(); };
struct Q { char p[0x24]; V3 v; };    /* camera focus */
struct R { char p[0x58]; Q *focus; };    /* camera state */
struct O { char p[0x20]; R *state; char rail_start[0x10]; char rail_end[0x14]; W *target; };
extern "C" void RailEye_ClosestPointOnRail(void *, void *, V4 *, void *);
static inline void set(V4 *d, float x, float y, float z, float w) { d->x = x; d->y = y; d->z = z; d->w = w; }
extern "C" void RailEye_CalcPoint(O *o, void *b, void *c) {
    float u;
    V4 t;
    Q *q = o->state->focus;
    V3 *v = o->target->f();
    set(&t, v->x + q->v.x, v->y + q->v.y, v->z + q->v.z, u);
    RailEye_ClosestPointOnRail(o->rail_start, o->rail_end, &t, c);
}
