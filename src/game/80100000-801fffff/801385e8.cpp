/* 801385e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801385e8 */
//CPP
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} };
static inline V3 operator+(const V3 &a, const V3 &b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
typedef struct { char a[8]; float f; char b[8]; } E;
typedef struct { char p[0x64]; union { E e[8]; float t[8][5]; }; char p104[0x118 - 0x104]; u8 b118; } S;
typedef struct { char p[0x310]; S s; } T;
typedef struct { char p[0x71]; u8 b71; } Y;
typedef struct { char p[0x310]; Y *x310; char p314[0x445 - 0x314]; u8 b445; } C;
typedef struct { char p[0x11c]; int melee_flag; } W;
typedef struct { char p[0x54]; V3 x54; char p60[0xc5 - 0x60]; u8 bc5; } X;
typedef struct { char p[0x60]; int x60; char p64[4]; float x68; char p6c[4]; float x70; } D;
typedef struct { u8 a : 1, st : 7; } F8;
typedef struct {
    char p[0x28]; W *control; C *host; X *x30; D *x34; char p38[4]; T *x3c; char p40[0x54 - 0x40]; V3 x54; char p60[4]; int x64;
    char p68[8]; float x70; char p74[0x7d - 0x74]; u8 x7d; u8 x7e; u8 x7f; F8 f80;
} O;
extern "C" {
float fn_800a174c(S *, u8, u8, C *);
void fn_801377d8(O *, float stepLength);
void fn_8013e40c(V3 *, u8, float, float);
void fn_80136414(D *, const V3 *, const V3 *, int);
}
static inline float spd(u8 k) {
    switch (k) {
    case 1: return 0.0f;
    case 2: return 0.5f;
    case 3: return 0.1f;
    case 4: return -0.25f;
    case 5: return 0.25f;
    case 6: return 0.4f;
    case 7: return -0.1f;
    case 8: return -0.3333f;
    case 9: return -0.16667f;
    case 10: return 0.16667f;
    case 11: return 0.33333f;
    case 12: return 0.5f;
    case 13: return 0.25f;
    case 14: return 0.1f;
    case 15: return -0.25f;
    case 16: default: return 0.0f;
    }
}
extern "C" void fn_801385e8(O *o) {
    S *s = &o->x3c->s;
    if ((s->b118 == 1 && (o->x7d == o->x30->bc5 || (int)o->f80.st == 1)) || (int)o->f80.st == 8) {
        fn_801377d8(o, fn_800a174c(s, o->x7d, o->host->b445, o->host));
    } else {
        unsigned int nv;
        u8 cur;
        bool chg;
        u8 d;
        cur = o->x30->bc5;
        nv = o->x7d;
        chg = o->x64 <= 1;
        d = (nv - cur) & 7;
        u8 b;
        u8 k;
        bool lim;
        float m, r, f, t;
        int i0, i1;
        if (d > 4) nv = (cur + 7) & 7;
        else if (d != 0) nv = (cur + 1) & 7;
        if ((u8)nv < cur || ((u8)nv == 7 && cur == 0)) o->x34->x60 = 2;
        else if ((u8)nv == cur) o->x34->x60 = 3;
        else o->x34->x60 = 1;
        if (!chg && o->x7e != (u8)nv && o->x7e != o->x30->bc5) { chg = 1; nv = o->x30->bc5; }
        if (chg) o->x7e = nv;
        b = o->host->b445;
        if (o->x7e != o->x7d) {
            if (o->control->melee_flag == 1) o->x7f = b;
            else if (b > 1) {
                o->x7f = b + 3;
                if ((int)o->x7f > 16) o->x7f = 16;
            } else {
                o->x7f = b + 1;
                if ((int)o->x7f > 16) o->x7f = 16;
                o->x7f = b;
            }
        } else o->x7f = b;
        i0 = o->x7e;
        i1 = o->x30->bc5;
        s = &o->x3c->s;
        float (*tt)[5] = s->t;
        {
            int j = 2; /* column 2 of each 5-float row */
            float c, a;
            a = tt[i0][j];
            c = tt[i1][j];
            m = a;
            if (a > c) m = c;
        }
        if (o->x7f == 1) r = fn_800a174c(s, o->x7d, o->x7f, o->host);
        else r = fn_800a174c(s, o->x7e, o->x7f, o->host);
        k = o->x7f;
        f = spd(k);
        lim = 0;
        if (f > 0.0f) t = o->x3c->s.e[(o->x7e + 1) & 7].f;
        else if (f < 0.0f) t = o->x3c->s.e[(o->x7e - 1) & 7].f;
        else t = m;
        if (r > o->x70) r = o->x70;
        if (m < r) r = m;
        if (t < r) { f = 0.0f; lim = 1; }
        if (b == 1) {
            if (o->control->melee_flag != 1) {
                float k7 = 0.7f;
                o->x34->x70 = 2.0f;
                r = r + k7;
            } else {
                float v;
                if (!lim) {
                    s8 dd = (o->x7d - o->x7e) & 7;
                    if (dd > 4) dd -= 8;
                    f = 0.125f * dd + f;
                }
                v = 0.25f * r;
                if (v < 0.15f) v = 0.15f;
                o->x34->x70 = v;
            }
        } else if (lim && (int)k < 16) o->x34->x70 = 5.0f;
        else if (o->host->x310->b71 > 10) o->x34->x70 = 3.0f;
        else if (k < 3) o->x34->x70 = 2.0f;
        else if (k < 6) o->x34->x70 = 3.0f;
        else if ((int)k < 16) o->x34->x70 = 4.0f;
        else o->x34->x70 = 6.0f;
        o->x34->x68 = r;
        fn_8013e40c(&o->x54, o->x7e, r, f);
        {
            V3 p = o->x54 + o->x30->x54;
            fn_80136414(o->x34, &p, &o->x30->x54, 0);
        }
    }
}
