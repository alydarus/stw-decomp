/* BangPool_Stop @ 8024c84c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" {
typedef struct E { char x[0x27c]; } E;
typedef struct P { char p4[4]; unsigned char n4; unsigned char pp0; unsigned short n5; char *base; E **arr; } P;
extern void BangEffect_ReleaseSprites(void *);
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
struct BangPool : EffectPool {    /* its class table, 8033d788, is written with this source */
    virtual void Stop(int index);                                 /* 8024c84c */
};
void BangPool::Stop(int idx) {
    P *p = (P *)this;
    int off = idx * 0x27c;
    BangEffect_ReleaseSprites(p->base + off);
    rem(p, off, 0);
}
