/* 801a5040 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a5040 */
#include "match/ctx.h"
/* 801a5040: the second record lookup goes through rec(): the DOL recomputes k<<5 at 801a5108 instead of reusing it;
   res is set to 0 after the call (li r3,0 at 801a50f0), so the call result is held in ok first. */
typedef unsigned char u8;
typedef struct V3 { float x, y, z; } V3;
typedef struct R { V3 a; char pc[4]; V3 b; int x1c; } R;
typedef struct E {
    char p0[4]; u8 x4; u8 x5; u8 x6; char p7[5]; short xc; char pe[0x28 - 0xe]; char x28[0xe4 - 0x28];
    struct E *xe4; struct E *xe8;
} E;
typedef struct O { char p0[8]; int x8; int xc; E *x10; R *x14; E **x18; char p1c[0x38 - 0x1c]; void *x38; } O;
typedef struct G { char p0[0x1c]; V3 x1c; } G;
extern G D_803849c8;
/* u8 returns: every DOL caller that uses the result tests only the low byte (clrlwi. after bl:
   80199c64 at 800dd094/801a3a24/801a50e8/802444e0, 801a6b08 at 801a5170, 801a6fe8 at its only caller 801a5040) */
extern u8 fn_80199c64(void *p, const V3 *u, const V3 *v);
extern void fn_80081c08(void *unused, R *tab, unsigned n);
extern u8 fn_801a6b08(E *e);
extern u8 fn_801a6fe8(E *e, void *t, int *c, R *r, int p, float f);
extern void fn_801a7714(E *);
static inline void Set(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline void scan(O *l, E *e, int z) {
    E **a;
    E *t;
    short j;
    int n;
    int i;
    n = l->x8;
    for (i = z; j = i, j < n; i++) {
        if (l->x18[j] == e) {
            l->x8--;
            if (j != l->x8) { a = l->x18; t = a[l->x8]; a[l->x8] = a[j]; l->x18[j] = t; }
            break;
        }
    }
}
static inline void walk(O *o, int k) {
    E *e = &o->x10[k];
    while (e->xe8) e = e->xe8;
    while (e) {
        E *nx = e->xe4;
        fn_801a7714(e);
        scan(o, e, 0);
        e = nx;
    }
}
static inline R *rec(O *o, int k) { return &o->x14[k]; }
static inline int vis(O *o, E *e, short k) {
    R *r = &o->x14[k];
    V3 v;
    Set(&v, r->a.x + 0.5f * r->b.x, r->a.y + 0.5f * r->b.y, r->a.z + 0.5f * r->b.z);
    {
        u8 ok = fn_80199c64(e->x28, &v, &D_803849c8.x1c);
        int res = 0;
        if (ok) {
            if (e->x6 == 0) {
                R *q = rec(o, k);
                fn_80081c08(&D_803849c8, q, 1);
                res = q->x1c != 0;
            } else {
                res = 1;
            }
        }
        return res;
    }
}

void fn_801a5040(O *o, int p, float f) {
    short i;
    E *e1;
    short j;
    short k2;
    E *e2;
    o->xc = 0;
    for (i = 0; i < o->x8; i++) {
        e1 = o->x18[i];
        e1->x4 = vis(o, e1, e1->xc);
    }
    for (j = 0; j < o->x8; j++) {
        e2 = o->x18[j];
        k2 = e2->xc;
        if (fn_801a6b08(e2) && !fn_801a6fe8(e2, o->x38, &o->xc, &o->x14[k2], p, f)) {
            if (e2->x5) {
                E *n = &o->x10[k2];
                E *pv = n->xe8;
                E *nx = n->xe4;
                if (pv && nx) {
                    pv->xe4 = nx;
                    nx->xe8 = pv;
                } else if (pv) {
                    pv->xe4 = 0;
                } else if (nx) {
                    nx->xe8 = 0;
                }
                fn_801a7714(n);
                scan(o, n, 0);
            } else {
                walk(o, k2);
            }
        }
    }
}
