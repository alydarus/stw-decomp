/* CameraDeadZone_Apply @ 80148548  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Rewrite of a tricked match. A dead zone (camera-like): the point *p is held at an anchor while it stays inside a square of
 * half-size h.half around it (XZ) and inside a vertical band (Y), each axis with its own hold timer.
 * Shape from the Xbox partner 0x2b150: the XZ test is a call on the point, 0x1ad3e0(this = p, anchor, half),
 * inlined here as V3::within_xz; the vertical band uses fabsf through fn_80012ad0 (declared as in the published
 * callers) when bit 0x80 of +0x234 of the followed object is clear and an asymmetric band [y - 0.2, y + v.half] when
 * it is set.
 * The timers are tested by a const member (Axis::expired): a plain field test is merged with the following
 * `timer -= dt`, while the DOL reloads the timer after the test. CameraFocus_GetTargetHeight is the catalogue symbol `b` (shared name),
 * called by address. Other names describe the code. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;

    u8 within_xz(const V3 &c, f32 half) const
    {
        if (x < c.x - half || x > c.x + half) return 0;
        if (z < c.z - half || z > c.z + half) return 0;
        return 1;
    }
};

struct Axis {
    f32 half, hold, timer;
    u8 expired() const { return timer <= 0.0f; }
};

struct Chr {
    u8 pad0[0x234];
    u8 f234_80 : 1;
    u8 b234_rest : 7;
};

struct Follow {
    u8 pad0[0x20];
    Chr *chr;
};

struct DeadZone {
    Axis h, v;
    f32 last_dist, dist_tol;
    V3 anchor;
    f32 x2c;
    Follow *follow;
};

struct Clock {
    f32 now, dt;
    u8 pad8[8];
};
extern Clock D_80360434;
extern "C" f32 CameraFocus_GetTargetHeight(Follow *);
extern "C" f32 fabsf_ptr(f32 *arg0);

extern "C" void CameraDeadZone_Apply(DeadZone *t, V3 *p)
{
    if (!p->within_xz(t->anchor, t->h.half)) {
        t->anchor.x = p->x;
        t->anchor.z = p->z;
        t->h.timer = t->h.hold;
    } else if (t->h.expired()) {
        p->x = t->anchor.x;
        p->z = t->anchor.z;
    } else {
        t->h.timer -= D_80360434.dt;
        if (t->h.expired()) {
            t->anchor.x = p->x;
            t->anchor.z = p->z;
        }
    }
    Chr *c = t->follow->chr;
    u8 flag;
    if (c == 0) flag = 0;
    else flag = c->f234_80 != 0;
    f32 d = CameraFocus_GetTargetHeight(t->follow);
    bool dist_ok = 0;
    f32 tol = t->dist_tol;
    f32 last = t->last_dist;
    if (d <= last + tol && last - tol <= d) dist_ok = 1;
    u8 in_band;
    if (flag) {
        in_band = 0;
        if (p->y >= t->anchor.y - 0.2f && p->y <= t->anchor.y + t->v.half) in_band = 1;
    } else {
        f32 dy = p->y - t->anchor.y;
        in_band = fabsf_ptr(&dy) < t->h.half;
    }
    if (!(in_band && dist_ok)) {
        t->anchor.y = p->y;
        t->last_dist = d;
        t->v.timer = t->v.hold;
    } else if (t->v.expired()) {
        p->y = t->anchor.y;
    } else {
        t->v.timer -= D_80360434.dt;
        if (t->v.expired()) {
            t->anchor.y = p->y;
            t->last_dist = d;
        }
    }
}
