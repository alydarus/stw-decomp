/* 80145720 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80145720 */
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct { char p0[0x24c]; BF x24c; } P2;
typedef struct { int x0; int x4; u8 a; u8 b; char pa[2]; int c; int d; } E;
typedef struct { E e[10]; int xc8; char pcc[0xd5 - 0xcc]; u8 xd5; s8 xd6; } Q;
typedef struct { char p0[8]; Q q; char pe0[0xfc - 0xe0]; P2 *xfc; char p100[0x11c - 0x100]; int melee_flag; char p120[0x12c - 0x120]; int script_override; } A;
typedef struct { char p0[0x30c]; BF x30c; } B;
typedef struct { char p0[0x3c]; BF x3c; } C;
typedef struct {
    char p0[0x28];
    A *manager;
    B *host;
    C *x30;
    char p34[8];
    unsigned int x3c;
    char p40[4];
    int x44;
    char p48[4];
    float x4c;
    float x50;
    char p54[0x64 - 0x54];
    BF x64;
    BF x65;
    char p66[2];
    int x68;
} S;
extern char D_802fbac8[];
extern void fn_80142738(S *, int);
extern float sda2_m5f34;
extern float sda2_m5f38;
extern float sda2_m5f4c;

static inline u8 ok(P2 *p)
{
    if (p->x24c.b2) return 1;
    if (p->x24c.b1) return 1;
    return 0;
}

static inline void pick(S *s)
{
    s->x50 = 0.0f;
    s->x68 = 3;
    if (s->x3c == 0 || s->x64.b7) {
        fn_80142738(s, 1);
        return;
    }
    if (s->x65.b0) {
        switch (s->manager->script_override) {
        case 2:
            fn_80142738(s, 2);
            return;
        case 1:
            fn_80142738(s, 7);
            return;
        }
        s->x65.b0 = 0;
    }
    if (s->manager->melee_flag != 1) {
        if (s->x44 != 1) fn_80142738(s, 0);
        return;
    }
    if (s->x30->x3c.b0) {
        fn_80142738(s, 9);
        return;
    }
    if (s->host->x30c.b0) {
        P2 *p;
        u8 t;
        p = s->manager->xfc;
        t = 1;
        if (!p->x24c.b2) {
            if (!p->x24c.b1) t = 0;
        }
        if (!t) {
            fn_80142738(s, 0xa);
            return;
        }
    }
    if (s->x68 != 3) fn_80142738(s, s->x68);
    else fn_80142738(s, 3);
}

static inline void flag(Q *q, int f)
{
    int i;
    if (q->xc8 & f) {
        for (i = 0; i < 10; i++) {
            if (q->e[i].a == 0 && q->e[i].c == f) {
                q->e[i].a = 1;
                q->e[i].c = 1;
                q->e[i].b = 0;
                q->xd5--;
                break;
            }
        }
    }
    q->xc8 |= f;
}

static inline E *take(Q *q)
{
    s8 j, st;
    j = q->xd6;
    st = j;
    do {
        E *e;
        e = &q->e[j];
        if (e->a) {
            e->a = 0;
            e->b = 0;
            e->d = 0;
            e->c = 0x4000;
            q->xd5++;
            q->xd6 = j + 1;
            if (q->xd6 == 10) q->xd6 = 0;
            return e;
        }
        j++;
        if (j == 10) j = 0;
    } while (j != st);
    Debug_Printf(D_802fbac8 + 0x172);
    fn_8007bb7c();
    return 0;
}

void fn_80145720(S *s)
{
    if (!(s->host->x30c.b3)) pick(s);
    if (s->x4c <= 0.25f) {
        char *m;
        struct Ring *r_;
        struct Slot *t;
        s8 i_;
        s8 st_;
        s32 k_;
        if (s->x50 <= 0.0f) pick(s);
        m = (char *)s->manager;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x4000, D_802fbac8 + 0x172, t)
        *(int *)t = s->x3c;
        t->sender = 1;
        t->flag = 1;
        s->x50 = 1.0f;
        fn_80142738(s, 0xf);
    }
}
