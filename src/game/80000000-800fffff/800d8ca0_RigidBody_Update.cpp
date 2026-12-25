/* 800d8ca0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RigidBody_Update */
/* Rigid body (800d92b8): fields as in 800d906c. */
/* ORIGINAL READS UNSET VALUE: f31 at 800d8d30: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct M { char p[0xc]; float tx; char p10[0xc]; float ty; char p20[0xc]; float tz; };
struct C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(V4 *); };
struct G { float x0; float x4; float x8; float xc; };
extern "C" G D_80360434;
struct E { char p[8]; C *x8; u8 bc; char pd[0x14 - 0xd]; M *matrices; char p18[0x54 - 0x18]; u8 b54; u8 b55; char p56[0x64 - 0x56]; float matrix_tx; char p68[0xc]; float matrix_ty; char p78[0xc]; float matrix_tz; char p88[0x98 - 0x88]; u8 b98; char p99[0xa0 - 0x99]; void *owner;
    bool isActive() { return b54 && b55; }
};
extern "C" bool Entity_is_enabled_with_parents(void *);
extern "C" void RigidBody_AdvanceTime(E *, float);
extern "C" void RigidBody_Pose(E *);
static inline void set4(V4 &t, float x, float y, float z, float w) { t.x = x; t.y = y; t.z = z; t.w = w; }
extern "C" void RigidBody_Update(E *e) {
    if (e->owner != 0 && !Entity_is_enabled_with_parents(e->owner)) return;
    if (!e->isActive()) return;
    if (e->x8 != 0) {
        V4 t;
        float w;
        if (e->b98 == 0) {
            M *m = e->matrices;
            set4(t, m->tx, m->ty, m->tz, w);
        } else {
            set4(t, e->matrix_tx, e->matrix_ty, e->matrix_tz, w);
        }
        e->x8->v4(&t);
    }
    RigidBody_AdvanceTime(e, D_80360434.x4);
    RigidBody_Pose(e);
}
