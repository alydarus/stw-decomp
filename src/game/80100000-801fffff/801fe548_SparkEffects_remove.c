/* 801fe548 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SparkEffects_remove */
#include "match/ctx.h"
typedef struct E { char x[0x538]; } E;
typedef struct P { char p4[4]; unsigned char n4; unsigned char pp0; unsigned short n5; char *base; E **arr; } P;
extern void Spark_clear_particles(void *);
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
void Stop__12SparkEffectsFi(P *p, int idx) {
    int off = idx * 0x538;
    Spark_clear_particles(p->base + off);
    rem(p, off, 0);
}

