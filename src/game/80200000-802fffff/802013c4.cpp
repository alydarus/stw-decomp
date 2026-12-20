/* 802013c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_802013c4 */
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
extern "C" void fn_8018109c(H *);
struct T { char p0[0x10]; int x10; char p14[0x738 - 0x14]; int x738; H h; int x74c; };
extern "C" void fn_802013c4(T *t) {
    t->x10 = 9;
    t->x738 = 0;
    if (t->h.obj && t->h.valid()) fn_8018109c(&t->h);
    t->x74c = 0;
}
