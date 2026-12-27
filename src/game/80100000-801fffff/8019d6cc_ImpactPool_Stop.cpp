/* ImpactPool_Stop @ 8019d6cc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/effect_pool.h"
extern "C" {
typedef struct P { char p4[4]; unsigned char n4; unsigned char n5; char pp[2]; char *base; char **arr; } P;
extern void ImpactEffect_ReleaseSprites_a(void *);
static inline void rem(P *p, int off, int z) { int i = z; char **a; char *t;
    for (; i < p->n5; i++) {
        if ((char *)p->arr[i] == p->base + off) {
            p->n5--;
            if (i != p->n5) { a = p->arr; t = a[p->n5]; a[p->n5] = a[i]; p->arr[i] = t; }
            break;
        }
    }
}
}
struct ImpactPool : EffectPool {    /* its class table, 8032e938, is written with this source */
    virtual void Stop(int index);                                 /* 8019d6cc */
};
void ImpactPool::Stop(int idx) {
    P *p = (P *)this;
    int off = idx * 0x3dc; ImpactEffect_ReleaseSprites_a(p->base + off); rem(p, off, 0);
}
