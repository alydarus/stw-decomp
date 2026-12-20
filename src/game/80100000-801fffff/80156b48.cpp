/* 80156b48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80156b48 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct VO {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual u8 f();
};
struct Q { void *x0; char p[0x78 - 4]; void *x78; char q[0x82 - 0x7c]; u16 h82; void *x84; };
struct QQ { Q *x0; };
struct O { int x0; VO *x4; void *x8; unsigned xc; int x10; QQ *x14; };
extern "C" u8 fn_80264810(Q *);
static inline u8 chk(O *o) {
    Q *q = o->x14->x0;
    if (&o->x8 == q->x78 && o->x8 == q->x84) {
        if (q->h82 != 0 || (q->x0 != 0 && fn_80264810(q))) return 1;
    }
    return 0;
}
extern "C" u8 fn_80156b48(O *o) {
    if (o->xc != 0) {
        u8 ok;
        if (o->x14 != 0) {
            Q *q = o->x14->x0;
            void **l = &o->x8;
            void *v = o->x8;
            ok = 0;
            if (l == q->x78 && v == q->x84) {
                if (q->h82 != 0 || (q->x0 != 0 && fn_80264810(q))) ok = 1;
            }
        } else {
            ok = 0;
        }
        if (ok) return 1;
        if (o->x4) return o->x4->f();
    } else {
        if (o->x4) return o->x4->f();
    }
    return 0;
}
