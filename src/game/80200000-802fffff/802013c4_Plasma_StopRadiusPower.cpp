/* 802013c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Plasma_StopRadiusPower */
//CPP
#include "match/ctx.h"

struct H;
extern "C" u8 fn_80264810(void *);
struct Q {
    u32 w0; char p[0x74]; H *owner; char pad[6]; u16 h82; u32 id;
    bool alive() { return h82 || (w0 && fn_80264810(this)); }
    bool match(H *h, u32 k) {
        bool r = false;
        if (h == owner && k == id) r = alive();
        return r;
    }
};
struct P { Q *q; };
struct H {
    u32 id; void *obj; u8 f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; P *p;
    bool valid() {
        if (!f0) return false;
        if (p) return p->q->match(this, id);
        return false;
    }
};
extern "C" void FxHandle_stop(H *);
/* Plasma effect (fields named as in include/match/plasma.h; target: the object whose +0x14 position the sound follows, 80200dbc) */
struct T { char p0[0x10]; int kind; char p14[0x738 - 0x14]; int pattern; H sound; int target; };
extern "C" void Plasma_StopRadiusPower(T *t) {
    t->kind = 9;
    t->pattern = 0;
    if (t->sound.obj && t->sound.valid()) FxHandle_stop(&t->sound);
    t->target = 0;
}
