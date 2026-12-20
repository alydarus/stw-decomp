/* 800b5a50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func fn_800b5a50 */
//CPP
#include "match/ctx.h"

struct Tm { char d[0x10]; };
struct E { char pad[0xe0]; Tm tm; char pad2[0x194 - 0xf0]; int n; float x198; float x19c; char pad3[0x1ac - 0x1a0]; int state; unsigned char b7 : 1, b6 : 7; char pad4[0x23a - 0x1b1]; unsigned char x0 : 6, flag : 1, x1 : 1; };
struct B0 { int a; E *e; int b; };
extern void stop(Tm *);
extern void start(Tm *, Tm *);
extern void pre(void *);
struct Activity : B0 { virtual ~Activity(); virtual void v1() = 0; virtual void v2() = 0; };    /* vtable 0x8031BC48: both 0 */
struct Der_8031c08c : Activity {
    virtual void v1();    /* 0x800b5b24 */
    virtual void v2();    /* 0x800b6964 */
    ~Der_8031c08c() {
        if (e->flag) {
            pre(this);
            E *c = e;
            float f = c->x198;
            int st = c->state;
            if (c->b7) stop(&c->tm);
            c->state = st;
            c->x198 = f;
            c->x19c = 1.0f;
            c->n = (int)(c->x198 / 0.05f);
            c->b7 = 0; start(&c->tm, &c->tm);
        }
    }
};
extern "C" Der_8031c08c *fn_800b5a50(Der_8031c08c *p) { p->Der_8031c08c::~Der_8031c08c(); return p; }
