/* 8000bcac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000bcac */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned int u32;
struct R;
struct S {
    R *x0;
    u32 x4;
    u32 x8;
    u32 xc;
    u32 x10;
    u32 x14;
    char p18[4];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v3b();
    virtual int v4(char *, int);
    virtual bool v5();
    virtual bool v6();
};
struct R {
    char p0[0x40];
    u32 x40;
    char p44[4];
    int x48;
    S *x4c;
    int x50;
};
extern "C" u32 fn_8000e8a0(const u32 *, const u32 *);
extern "C" u32 fn_8000a61c(char *, u32, R *);
extern "C" void fn_8007c25c(char *, u32, u32);
extern "C" u32 fn_8000bcac(S *o, char *dst, u32 n);
u32 fn_8000bcac(S *o, char *dst, u32 n) {
    R *r;
    S *s;
    u32 p;
    u32 lim;
    u32 k;
    S *t;
    u32 d;
    u32 res;
    if (o->x14 == o->x8 && n < 0x800) {
        u32 avail, want;
        avail = o->v5() ? o->x8 - o->x14 : 0;
        want = n;
        res = fn_8000e8a0(&want, &avail);
        fn_8007c25c(dst, o->x4, res);
        o->x14 += res;
        return res;
    }
    {
        r = o->x0;
        s = r->x4c;
        if (s) {
            bool ok;
            s->x14 = r->x50 + (o->x14 - o->xc) + s->xc;
            if (s->x14 < s->x4 || s->x8 <= s->x14) ok = s->v6();
            else ok = true;
            if (!ok) return 0;
            {
                p = o->x14 - o->xc;
                lim = o->x10 - o->xc;
                if (n > lim - p) n = lim - p;
            }
            {
                t = o->x0->x4c;
                if (t->x14 + n >= t->x8) {
                    k = t->x8 - t->x14;
                    fn_8007c25c(dst, t->x14, k);
                    t->x14 += k;
                    if (n != k) k += t->v4(dst + k, n - k);
                } else {
                    fn_8007c25c(dst, t->x14, n);
                    t->x14 += n;
                    k = n;
                }
                res = k;
            }
        } else {
            res = fn_8000a61c(dst, n, r);
        }
    }
    {
        d = res + (o->x14 - o->xc);
        o->x10 = o->x0->x40 + (o->x10 - o->xc) - d;
        o->xc = o->x0->x40 - d;
    }
    o->x4 = o->x8 = o->x14 = o->x0->x40;
    o->x0->x48 += res;
    return res;
}
