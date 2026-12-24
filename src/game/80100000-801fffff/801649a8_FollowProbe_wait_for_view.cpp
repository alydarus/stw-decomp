/* 801649a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_wait_for_view */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* One step of walking to p: waits while the unit is busy, otherwise moves on and, when the unit is at p
   or has been stuck too long, turns it a little. */

typedef float f32;
typedef unsigned char u8;
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual V4 *Pos(); virtual void v7(); virtual u8 Moved(f32 by); };
struct VM { D10(a) virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual u8 Busy();
    virtual void c8(); virtual void c9(); D10(d) D10(e) virtual void f0(); virtual void Turn(f32 angle); };
struct Unit { char p[0x58]; VO *body; VM *brain; char p60[0x78 - 0x60]; f32 x, y, z; };
struct Walk { char p0[0x1c]; Unit *unit; char p20[0x68 - 0x20]; f32 stuckTime; };
extern struct { f32 x0; f32 dt; char pad[0x10]; } D_80360434;
extern "C" void FollowProbe_start_search_if_blocked(Walk *, void *, const V3 *);    /* waits */
extern "C" u8 CameraProbe_IsBlocked(Walk *, const void *, void *);    /* moves towards a point; true when there */
/* true when the unit is within 0.05 of p on every axis */
static inline u8 IsAt(const V3 *p, Unit *q) {
    u8 r; f32 e = 0.05f;
    if (q->x < p->x - e || q->x > p->x + e) r = 0;
    else if (q->y < p->y - e || q->y > p->y + e) r = 0;
    else if (q->z < p->z - e || q->z > p->z + e) r = 0;
    else r = 1;
    return r;
}
extern "C" void FollowProbe_wait_for_view(Walk *o, void *a, const V3 *p) {
    if (o->unit->brain->Busy()) {
        FollowProbe_start_search_if_blocked(o, a, p);
    } else {
        u8 reset = 1;
        if (!CameraProbe_IsBlocked(o, p, a)) {
            Unit *q = o->unit;
            if (IsAt(p, q)) {
                q->brain->Turn(0.17453292f);
            } else {
                V4 v;
                bool stopped;
                V4 *at = q->body->Pos();
                v.x = at->x; v.y = at->y; v.z = at->z; v.w = at->w;
                stopped = !o->unit->body->Moved(0.01f);
                if (!CameraProbe_IsBlocked(o, &v, a)) {
                    o->stuckTime -= D_80360434.dt;
                    reset = 0;
                    if (!stopped || o->stuckTime <= 0.0f) o->unit->brain->Turn(0.17453292f);
                }
            }
        }
        if (reset) o->stuckTime = 0.175f;
    }
}
