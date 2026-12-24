/* 801669c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_Update */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct S { char p[0x58]; void *focus; };
struct O { char p[0x1c]; S *state; char p20[0x6c - 0x20]; u8 was_blocked; u8 is_stuck; bool has_clear_view; char p6f[0xa0 - 0x6f]; V4 last_eye; };
struct G { char p[0x68]; u8 search_off; };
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
    p = CameraProbe_MoveOneUnit(o, out, CameraFocus_GetPosition(o->state->focus), 1);
    o->is_stuck = 0;
    o->was_blocked = FollowProbe_trace_if_blocked(o, &p);
    o->has_clear_view = !CameraProbe_IsBlocked(o, CameraFocus_GetPosition(o->state->focus), &p);
    if (!D_803a64dc.search_off) update_search__11FollowProbeFPv(o, &p);
    FollowProbe_push_out_of_hull(o, &p);
    FollowProbe_update_near_offsets(o, &p, CameraFocus_GetPosition(o->state->focus));
    *out = CameraProbe_MoveOneUnit(o, &p, CameraFocus_GetPosition(o->state->focus), 0);
    if (!o->is_stuck) o->last_eye = *out;
    else *out = o->last_eye;
}
