/* 80164c38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_try_new_eye */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct T5 { float x, y, z, w, e; };
struct V3 { float x, y, z; };
struct V3P { float x, y, z, w; };
struct B { u8 f; u8 p[3]; };
struct W { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual V4 *v18(); T5 t; };
struct X { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void x27(); virtual void x28(); virtual void v7c(void *, V3P *, T5 *, int, int); };
struct Q { char p[0x58]; W *focus; X *eye; };
struct O { char p[0x1c]; Q *state; };
extern "C" u8 FollowProbe_search_step(O *, T5 *, V4 *, B *);
extern "C" void FollowProbe_try_new_eye(O *o, void *a);
void FollowProbe_try_new_eye(O *o, void *a) {
    B b;
    V4 u;
    V3P s;
    V3P s2;
    T5 t;
    W *w = o->state->focus;
    V4 *r;
    t.x = w->t.x;
    t.y = w->t.y;
    t.z = w->t.z;
    t.w = w->t.w;
    t.e = w->t.e;
    r = w->v18();
    t.x = r->x;
    t.y = r->y;
    t.z = r->z;
    t.w = r->w;
    if (FollowProbe_search_step(o, &t, &u, &b)) {
        if (b.f) {
            s.x = t.x + u.x;
            s.y = t.y + u.y;
            s.z = t.z + u.z;
            o->state->eye->v7c(a, &s, &t, 0, 0);
        } else {
            s2.x = t.x + u.x;
            s2.y = t.y + u.y;
            s2.z = t.z + u.z;
            o->state->eye->v7c(a, &s2, &t, 1, 0);
        }
    }
}
