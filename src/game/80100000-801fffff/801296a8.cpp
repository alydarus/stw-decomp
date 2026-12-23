/* 801296a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801296a8__FP1TUc */
//CPP
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"

/* 801296a8: picks a new target for an AI fighter: its first candidate when close and in view, else the best of its
   remembered slots (Pick), else the candidate with the largest threat.
   Pick is the body of 80127f40: after taking slot j it stores the x434 of slot i (a bug in the original); slot i is read
   again at 8012993c, here through the const at(). */
struct E;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } BA;
typedef struct { char p0[0x73]; u8 x73; } AI;
typedef struct { E *act; char p4[0xf]; BA f; } Slot;
typedef struct Mem { AI *ai; char p4[0xc]; f32 x320; char p14[0x64 - 0x14]; Slot s[8]; char p104[0x119 - 0x104]; u8 x119;
    const Slot &at(u32 i) const { return s[i]; }
} Mem;
struct E {
    char p0[0x50];
    f32 x50;
    char p54[0x310 - 0x54];
    Mem m;
    char p42c[0x430 - 0x42c];
    BA x430;
    char p431[3];
    u32 x434;
    char p438b[0x520 - 0x438];
    void *x520;
    char p524[0x588 - 0x524];
    E **x588;
    char p58c[4];
    f32 *x590;
    char p594[4];
    int x598;
};
typedef struct { char p0[0x66]; BA b66; } Q2;
typedef struct { char p0[0x108]; Q2 *x108; char p10c[0x118 - 0x10c]; f32 frame_time; int melee_flag; } Q;
typedef struct {
    char p0[0x24];
    E *x24;
    Q *control;
    E *host;
    char p30[0x74 - 0x30];
    BA x74;
    char p75[0xa0 - 0x75];
    void *xa0;
    char pa4[0xbc - 0xa4];
    f32 xbc;
    char pc0[6];
    u8 xc6;
} T;
extern "C" void fn_80125968(T *, E *, int, f32);
extern "C" u8 fn_8012b0ac(T *, E *, f32);
extern "C" u8 fn_8012b22c(T *, E *, int, int, f32);
extern "C" u8 fn_800a1884(void *, int);
extern "C" f32 Rng_float(void *);
extern int sda_m6630;
static inline int rnd(f32 x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
/* looks outward from slot s in both directions and keeps the highest x434 */
static inline E *Pick(u8 s, const Mem *m) {
    u32 j;
    u32 i;
    u32 max;
    E *a;
    E *b;
    E *best;
    int k;
    if (m->x119 == 0) return 0;
    max = -1;
    j = (s + 7) & 7;
    best = 0;
    i = s;
    for (k = 0; k < 2; k++) {
        a = m->s[i].act;
        if (a && m->s[i].f.b0 && a->x434 > max) { best = a; max = a->x434; }
        b = m->s[j].act;
        if (b && m->s[j].f.b0 && b->x434 > max) { best = b; max = m->at(i).act->x434; }
        i = (i + 1) & 7;
        j = (j + 7) & 7;
    }
    return best;
}
extern "C" void fn_801296a8(T *t, u8 flag) {
    E *best;
    if (t->x24->x598 != 0) {
        E *a;
        a = t->x24->x588[0];
        if (a != t->host && a->x520 == t->xa0 && fn_8012b0ac(t, a, 144.0f)) {
            if (t->host == 0) {
                fn_80125968(t, a, 1, *t->x24->x590);
            } else {
                E *p;
                f32 r;
                p = t->x24;
                r = *p->x590;
                if (r < p->m.x320) {
                    f32 diff;
                    diff = p->x50 - a->x50;
                    diff = diff - 6.2831854820251465f * (f32)rnd(diff / 6.2831854820251465f);
                    if (diff < 0.75f && diff > -0.75f) {
                        fn_80125968(t, a, 1, r);
                        return;
                    }
                }
            }
        }
    }
    t->xbc -= t->control->frame_time;
    if (!flag && !t->x74.b1) return;
    if (t->host != 0 && !(t->xbc < 0.0f) && !t->control->x108->b66.b0) return;
    t->xbc = 5.0f * Rng_float(&sda_m6630) + 5.0f;
    if (!flag && t->control->melee_flag == 1) return;
    if (!flag) {
        E *c;
        c = t->host;
        if (!c) return;
        if (!c->x430.b0) return;
        if (fn_800a1884(&t->x24->m, (int)(t->host))) return;
    }
    best = Pick(t->xc6, &t->x24->m);
    if (best && best != t->host && best->x520 == t->xa0 && fn_8012b22c(t, best, 1, 1, best->m.x320)) {
        fn_80125968(t, best, 1, best->m.x320);
        return;
    }
    {
        int n;
        E *c;
        E *bb;
        int bd;
        int i;
        int bi;
        bb = 0;
        bd = 0;
        n = t->x24->x598;
        for (i = 0; i < n; i++) {
            c = t->x24->x588[i];
            if (c != t->host && c->x520 == t->xa0 && fn_8012b0ac(t, c, 144.0f)) {
                int d;
                d = c->m.ai->x73 - c->x434;
                if (d > bd) {
                    bb = c;
                    bi = i;
                    bd = d;
                }
            }
        }
        if (bb) fn_80125968(t, bb, 1, t->x24->x590[bi]);
    }
}
