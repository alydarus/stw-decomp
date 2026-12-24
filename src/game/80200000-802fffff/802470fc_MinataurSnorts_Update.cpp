/* MinataurSnorts_Update @ 802470fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct E { bool flag; char p[3]; float t; int pad; int h; int k; } E;
typedef struct L { int p0; int cnt; int p1; E **items; } L;
extern int g1_; extern void *D_8047922c;
extern "C" float Rng_float(int *);
extern "C" u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern "C" void SpriteEffectsManager_StopEffect(void *, int *, int);
extern "C" int SpriteEffectsManager_StartMinataurSnort(void *, int);
static inline bool upd(E *e, float dt) {
    e->t -= dt;
    if (e->t <= 0.0f) {
        if (e->flag) {
            e->t = 0.5f * Rng_float(&g1_) + 2.0f;
            if (SpriteEffectsManager_IsValidHandle(D_8047922c, e->h)) SpriteEffectsManager_StopEffect(D_8047922c, &e->h, 1);
            return false;
        } else {
            e->t = 0.049999997f * Rng_float(&g1_) + 0.2f;
            e->h = SpriteEffectsManager_StartMinataurSnort(D_8047922c, e->k);
            e->flag = !e->flag;
        }
    }
    return true;
}
extern "C" void MinataurSnorts_Update(L *l, int unused, float dt) {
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
