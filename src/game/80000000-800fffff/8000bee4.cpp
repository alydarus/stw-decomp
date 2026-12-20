/* 8000bee4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000bee4 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned int u32;
struct S {
    char p0[4];
    u32 x4;
    u32 x8;
    u32 xc;
    char p10[4];
    u32 x14;
    char p18[4];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v3b();
    virtual int v4(char *, int);
    virtual void v5();
    virtual bool v6();
};
struct R {
    char p0[0x40];
    char *x40;
    char p44[4];
    int x48;
    S *x4c;
    int x50;
};
struct O {
    R *x0;
    char *x4;
    char *x8;
    int xc;
    int x10;
    int x14;
};
extern "C" int fn_8000e8a0(const int *, const int *);
extern "C" int fn_8000a61c(char *, int, R *);
extern "C" void fn_8007c25c(char *, u32, int);
extern "C" int sda_m7fe0;
extern "C" int sda_m7fdc;
extern "C" bool fn_8000bee4(O *o);
bool fn_8000bee4(O *o) {
    u32 res;
    S *s = o->x0->x4c;
    if (s) {
        bool ok;
        s->x14 = o->x0->x50 + (o->x14 - o->xc) + s->xc;
        if (s->x14 < s->x4 || s->x8 <= s->x14) ok = s->v6();
        else ok = true;
        if (!ok) return false;
        {
            int m = o->x10 - o->x14;
            u32 n;
            S *t;
            char *buf;
            u32 want;
            want = fn_8000e8a0(&m, &sda_m7fe0);
            t = o->x0->x4c;
            buf = o->x0->x40;
            if (t->x14 + want >= t->x8) {
                n = t->x8 - t->x14;
                fn_8007c25c(buf, t->x14, n);
                t->x14 += n;
                if (want != n) n += t->v4(buf + n, want - n);
            } else {
                fn_8007c25c(buf, t->x14, want);
                t->x14 += want;
                n = want;
            }
            res = n;
        }
    } else {
        int m = o->x10 - o->x14;
        res = fn_8000a61c(o->x0->x40, fn_8000e8a0(&m, &sda_m7fdc), o->x0);
    }
    o->x0->x48 += res;
    {
        int d = o->x14 - (int)o->x0->x40;
        o->x10 -= d;
        o->xc -= d;
    }
    o->x4 = (char *)(o->x14 = (int)o->x0->x40);
    o->x8 = o->x4 + res;
    return res != 0;
}
