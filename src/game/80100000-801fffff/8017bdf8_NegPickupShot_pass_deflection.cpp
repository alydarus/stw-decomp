/* 8017bdf8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NegPickupShot_pass_deflection */
//CPP
#include "match/ctx.h"

/* When o is marked (e), passes its velocity and the mark on to every other live particle of the pool within 1 unit. */
typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct NegPickupShot {
    V4 pos;
    V4 vel;
    char p20[0x10];
    u8 a : 1, live : 1, c : 1, d : 1, marked : 1, f : 1, g : 1, h : 1;
    char p31[0x4c - 0x31];
};
struct Pool {
    char p0[0x20];
    NegPickupShot part[6];
};
/* Inferred: the DOL does not prove this class, only its effect. Walks the six slots of the pool; a free slot gives 0, which is why the DOL tests the returned pointer again
   (8017be30 li 0, 8017be34 cmplwi). The pool pointer is read once, before the loop (8017be04). */
struct PartIter {
    Pool *pool;
    u8 i;
    PartIter(Pool *p) : pool(p), i(0) { }
    bool more() const { return i < 6; }
    void next() { i++; }
    NegPickupShot *get() const
    {
        NegPickupShot *list = pool->part;
        NegPickupShot *p = list + i;
        if (p->live) return p;
        return 0;
    }
};
extern Pool *sda_m6b50;
extern const float sda2_m5818 = 1.0f;
extern "C" void NegPickupShot_pass_deflection(NegPickupShot *o)
{
    if (!o->marked) return;
    for (PartIter it(sda_m6b50); it.more(); it.next()) {
        NegPickupShot *q = it.get();
        if (q && q != o && !q->marked) {
            float dx, dy, dz;
            dz = o->pos.z - q->pos.z;
            dy = o->pos.y - q->pos.y;
            dx = o->pos.x - q->pos.x;
            if (dx * dx + dy * dy + dz * dz < sda2_m5818) {
                q->vel.x = o->vel.x;
                q->vel.y = o->vel.y;
                q->vel.z = o->vel.z;
                q->vel.w = o->vel.w;
                q->marked = 1;
            }
        }
    }
}
