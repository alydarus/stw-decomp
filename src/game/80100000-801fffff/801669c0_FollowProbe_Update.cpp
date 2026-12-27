/* 801669c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_Update */
//CPP
#include "match/ctx.h"
#include "include/shared/eye_control.h"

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
class FollowProbe : public CameraProbe {    /* its class table, 80325118, is written with this source */
public:
    virtual void Update(Vec4 *eye);                                                               /* 801669c0 */
    virtual void Reset();                                                                         /* 80167c90 */
    virtual void RequestTrace(int on);                                                            /* 80167cf4 */
    virtual int WasBlocked();                                                                     /* 80167cfc */
    virtual int IsStuck();                                                                        /* 80167d04 */
    virtual int HasClearView();                                                                   /* 80167d0c */
    virtual int IsWayClear(const Vec4 &from, const FocusPoint &to, float distance);               /* 80167be4 */
    virtual int TraceToPoint(const Vec4 &from, const FocusPoint &to, Vec4 *hit, Vec4 *normal);    /* 801670f8 */
};
void FollowProbe::Update(Vec4 *out_) {
    V4 *out = (V4 *)out_;
    V4 p;
    p = CameraProbe_MoveOneUnit((O *)this, out, CameraFocus_GetPosition(((O *)this)->state->focus), 1);
    ((O *)this)->is_stuck = 0;
    ((O *)this)->was_blocked = FollowProbe_trace_if_blocked((O *)this, &p);
    ((O *)this)->has_clear_view = !CameraProbe_IsBlocked((O *)this, CameraFocus_GetPosition(((O *)this)->state->focus), &p);
    if (!D_803a64dc.search_off) update_search__11FollowProbeFPv((O *)this, &p);
    FollowProbe_push_out_of_hull((O *)this, &p);
    FollowProbe_update_near_offsets((O *)this, &p, CameraFocus_GetPosition(((O *)this)->state->focus));
    *out = CameraProbe_MoveOneUnit((O *)this, &p, CameraFocus_GetPosition(((O *)this)->state->focus), 0);
    if (!((O *)this)->is_stuck) ((O *)this)->last_eye = *out;
    else *out = ((O *)this)->last_eye;
}
