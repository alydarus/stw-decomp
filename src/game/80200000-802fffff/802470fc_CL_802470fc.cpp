/* CL_802470fc @ 802470fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct E { bool flag; char p[3]; float t; int pad; int h; int k; } E;
typedef struct L { int p0; int cnt; int p1; E **items; } L;
extern int g1_; extern int g2;
extern "C" float fn_80206100(int *);
extern "C" u8 fn_80194268(int, int);
extern "C" void fn_80194014(int, int *, int);
extern "C" int fn_801952e8(int, int);
static inline bool upd(E *e, float dt) {
    e->t -= dt;
    if (e->t <= 0.0f) {
        if (e->flag) {
            e->t = 0.5f * fn_80206100(&g1_) + 2.0f;
            if (fn_80194268(g2, e->h)) fn_80194014(g2, &e->h, 1);
            return false;
        } else {
            e->t = 0.049999997f * fn_80206100(&g1_) + 0.2f;
            e->h = fn_801952e8(g2, e->k);
            e->flag = !e->flag;
        }
    }
    return true;
}
extern "C" void fn_802470fc(L *l, float dt) {
    E *e; int off; int i; int o2;
    for (i = 0; i < l->cnt; i++) {
        off = i * 4;
        e = *(E **)((char *)l->items + off);
        if (!upd(e, dt)) {
            l->cnt--;
            if (i != l->cnt) {
                o2 = l->cnt * 4;
                E *a = *(E **)((char *)l->items + o2);
                *(E **)((char *)l->items + o2) = *(E **)((char *)l->items + off);
                *(E **)((char *)l->items + off) = a;
                i--;
            }
        }
    }
}
