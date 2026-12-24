/* 801669c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_Update */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct S { char p[0x58]; void *x58; };
struct O { char p[0x1c]; S *x1c; char p20[0x6c - 0x20]; u8 x6c; u8 x6d; bool x6e; char p6f[0xa0 - 0x6f]; V4 va0; };
struct G { char p[0x68]; u8 x68; };
extern "C" G D_803a64dc;
extern "C" void *CameraFocus_GetPosition(void *);
extern "C" V4 CameraProbe_MoveOneUnit(O *, V4 *, void *, int);
extern "C" u8 FollowProbe_trace_if_blocked(O *, V4 *);
extern "C" u8 CameraProbe_IsBlocked(O *, void *, V4 *);
extern "C" void update_search__11FollowProbeFPv(O *, V4 *);
extern "C" void FollowProbe_push_out_of_hull(O *, V4 *);
extern "C" void FollowProbe_update_near_offsets(O *, V4 *, void *);
extern "C" void FollowProbe_Update(O *o, V4 *out);
void FollowProbe_Update(O *o, V4 *out) {
    V4 p;
    p = CameraProbe_MoveOneUnit(o, out, CameraFocus_GetPosition(o->x1c->x58), 1);
    o->x6d = 0;
    o->x6c = FollowProbe_trace_if_blocked(o, &p);
    o->x6e = !CameraProbe_IsBlocked(o, CameraFocus_GetPosition(o->x1c->x58), &p);
    if (!D_803a64dc.x68) update_search__11FollowProbeFPv(o, &p);
    FollowProbe_push_out_of_hull(o, &p);
    FollowProbe_update_near_offsets(o, &p, CameraFocus_GetPosition(o->x1c->x58));
    *out = CameraProbe_MoveOneUnit(o, &p, CameraFocus_GetPosition(o->x1c->x58), 0);
    if (!o->x6d) o->va0 = *out;
    else *out = o->va0;
}
