/* 80166d04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_trace_if_blocked */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// Corrects the point *v with FollowProbe_trace_to_eye while the object is dirty (+0x6f) or FollowProbe_is_eye_blocked asks for it. The block under
// the static flag draws the point for debugging; the flag starts at 0 and nothing here sets it to another value.

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36();  virtual void show(void *, V4 *); };
struct Q { char p[0x58]; void *focus; W *eye; };
struct O { char p[0x1c]; Q *state; char p20[0x6f - 0x20]; u8 trace_requested; };
extern "C" u8 FollowProbe_is_eye_blocked(O *, const V4 *);
extern "C" void *CameraFocus_GetPosition(void *);
extern "C" V4 CameraProbe_MoveOneUnit(O *, V4 *, void *, int);
extern "C" u8 FollowProbe_trace_to_eye(O *, V4 *, void *, V4 *, u8);

extern "C" u8 FollowProbe_trace_if_blocked(O *o, V4 *v) {
    V4 t;
    V4 a;
    V4 r;
    u8 f;
    if (o->trace_requested || FollowProbe_is_eye_blocked(o, v)) {
    a = *v;
    static u8 dbg = 0;
    if (dbg) {
        o->state->eye->show(CameraFocus_GetPosition(o->state->focus), &a);
        t = CameraProbe_MoveOneUnit(o, &a, CameraFocus_GetPosition(o->state->focus), 1);
        a = t;
    }
    f = o->trace_requested;
    o->trace_requested = 0;
    if (FollowProbe_trace_to_eye(o, &r, CameraFocus_GetPosition(o->state->focus), &a, f)) {
        *v = r;
        return 1;
    }
    }
    return 0;
}
