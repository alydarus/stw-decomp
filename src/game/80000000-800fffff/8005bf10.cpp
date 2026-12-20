/* 8005bf10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005bf10 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct E {
    char p0[0xc4]; int xc4; char pc8[0x239 - 0xc8];
    u8 b239_0 : 1, b239_1 : 1, b239_2 : 1, b239_3 : 5;
    char p23a[0x248 - 0x23a]; E *x248; char p24c[0x604 - 0x24c]; E *x604; E *x608;
    char p60c[0xea0 - 0x60c];
};
struct H {
    char p0[0x50];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    virtual void init(E *);
};
struct M {
    char p0[8]; E *x8; char pc[0xa8 - 0xc]; H *xa8[(0x4a4 - 0xa8) / 4]; short x4a4; char p4a6[4]; u16 x4aa; char p4ac[2]; u16 x4ae;
    char p4b0[0x4b8 - 0x4b0]; E *x4b8; E *x4bc; unsigned int x4c0; E *x4c4; E **x4c8;
};
struct D { char p[0x28]; unsigned int x28; };
extern char D_802ec560[];
extern void *sda_m69c0;
extern "C" void fn_8005cf30(M *);
extern "C" void fn_8005c168(M *, E *, int, int);
extern "C" void fn_8007bad8(const char *, ...);
extern "C" void fn_801abf00(void *, E *);
static inline E *unl(M *m, E *t) {
    if (t->x604) t->x604->x608 = t->x608;
    if (t->x608) t->x608->x604 = t->x604;
    if (t == m->x4b8) m->x4b8 = t->x608;
    if (t == m->x4bc) m->x4bc = t->x604;
    t->x608 = 0;
    t->x604 = 0;
    return t;
}
static inline E *pop(M *m) {
    E *e;
    fn_8005cf30(m);
    e = m->x4c4;
    if (e) {
        m->x4c4 = e->x248;
        m->x4a4--;
        if (!m->x4c4) m->x4c8 = &m->x4c4;
        fn_8005c168(m, e, e->xc4, 0);
        e->b239_2 = 0;
    } else {
        fn_8007bad8(D_802ec560 + 0x18a, m->x4a4);
    }
    return e;
}
extern "C" E *fn_8005bf10(M *m, int type, const D *d) {

    int kind = 0;
    E *e = 0;
    if (d->x28 == 0xffffffff) {
        if ((unsigned int)(m->x4ae + m->x4a4) >= m->x4aa) e = pop(m);
        if (!e) {
            if (m->x4c0 == 0) {
                e = pop(m);
                kind = 1;
            } else {
                e = unl(m, m->x4b8);
                kind = 2;
                m->x4c0--;
            }
        }
    } else {
        kind = 3;
        e = m->x8 + d->x28;
    }
    if (!e) {
        fn_8007bad8(D_802ec560 + 0x1dd, kind);
        return 0;
    }
    m->xa8[type]->init(e);
    m->x4ae++;
    fn_801abf00(sda_m69c0, e);
    return e;
}
