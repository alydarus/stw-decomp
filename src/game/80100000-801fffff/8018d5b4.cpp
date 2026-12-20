/* 8018d5b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018d5b4 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
class Tg {
public:
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14();
    virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24();
    virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34();
    virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43();
    virtual u8 ok();
};
typedef struct E { Tg *x0; int x4; u8 used; u8 x9; int type; int mask; } E;
typedef struct Q { E e[10]; int pad; int cmask; int accum; s8 cur; u8 count; s8 start; } Q;
typedef struct H { char p[8]; Q q; } H;
typedef struct P { char p0[0xc4]; int xc4; char pc8[0x24c - 0xc8]; BF x24c; BF x24d; char p24e[0x254 - 0x24e]; int x254; } P;
typedef struct O { char p0[0x1c]; int x1c; char p20[8]; H *x28; P *x2c; char p30[0x119 - 0x30]; s8 x119; u8 x11a; } O;
extern "C" void fn_80020b5c(BF *, Tg *, int, int, int);

static inline int has(Q *q, int f) { f = q->cmask & f; return f; }
static inline int Cur(Q *q) { return has(q, q->e[q->cur].type); }

static inline E *Find(Q *q) {
    u8 again;
    do {
        again = 0;
        while (q->e[q->cur].used) {
            if (++q->cur == 10) q->cur = 0;
            if (q->cur == q->start) return 0;
        }
        {
            E *e = &q->e[q->cur];
            if (e->mask & q->accum) {
                again = 1;
                e->used = 1;
                e->type = 1;
                e->x9 = 0;
                q->count--;
            } else {
                e->mask |= q->accum;
                if (!Cur(q)) {
                    again = 1;
                    if (++q->cur == 10) q->cur = 0;
                    if (q->cur == q->start) return 0;
                }
            }
        }
    } while (again);
    return &q->e[q->cur];
}

static inline E *First(Q *q, int m) {
    q->cur = q->start;
    q->accum = m;
    return Find(q);
}

static inline E *Next(Q *q) {
    if (++q->cur == 10) q->cur = 0;
    if (q->cur == q->start) return 0;
    return Find(q);
}

extern "C" void fn_8018d5b4(O *o) {
    E *e;
    for (e = First(&o->x28->q, 1 << o->x1c); e != 0; e = Next(&o->x28->q)) {
        switch (e->type) {
        case 4:
            o->x11a++;
            if (o->x2c->x254 == 0xb7 && o->x2c->xc4 != 9 && e->x4 <= 4 && e->x0 && e->x0->ok()) {
                o->x119++;
                if (o->x119 >= 3) {
                    P *p = o->x2c;
                    p->x24c.b1 = 1;
                    p->x24c.b4 = 1;
                    p->x24d.b3 = 1;
                    fn_80020b5c(&o->x2c->x24c, e->x0, 1, 0xf, 0);
                }
            }
            break;
        }
    }
}
