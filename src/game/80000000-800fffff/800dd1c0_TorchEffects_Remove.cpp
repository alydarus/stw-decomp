/* TorchEffects_Remove @ 800dd1c0 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" {
typedef struct E { char x[0x4c]; } E;
typedef struct P { char p4[4]; unsigned char n4; unsigned char n5; char pp[2]; char *base; E **arr; } P;
extern void ReleaseSprite__11TorchEffectFv(void *);
static inline void rem(P *p, int off, int z) { int i = z; E **a; E *t;
        for (; i < p->n5; i++) {
        if ((char *)p->arr[i] == p->base + off) {
            E **a; E *t;
            p->n5--;
            if (i != p->n5) { a = p->arr; t = a[p->n5]; a[p->n5] = a[i]; p->arr[i] = t; }
            break;
        }
    }
}
}
struct TorchEffects : EffectPool {    /* its class table, 8031cbb4, is written with this source */
    virtual void Stop(int index);                                 /* 800dd1c0 */
};
void TorchEffects::Stop(int idx) {
    P *p = (P *)this;
    int off = idx * 0x4c;
    ReleaseSprite__11TorchEffectFv(p->base + off);
    rem(p, off, 0);
}
