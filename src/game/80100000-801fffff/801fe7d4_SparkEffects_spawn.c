/* 801fe7d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SparkEffects_spawn */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct { int tag; int val; void *src; } R;
typedef struct { char p[4]; u16 n, i; char q[4]; struct E **x0c; } L;
typedef struct E { char p[0x14]; int x14; } E;
extern int D_803375ec[];
extern void Spark_start(E *, void *, int, void *);
R SparkEffects_spawn(L *l, void *a, int sel, void *c) {
    unsigned new_var6;
    R t;
    int new_var2;
    struct E **new_var4;
    struct E *new_var;
    L *new_var5;
    u16 new_var3;
    unsigned k;
    if ((&t) != 0) {
    }
    t.tag = -1;
    t.val = 0;
    t.src = 0;
    new_var3 = l->n;
    if (l->i < new_var3) {
        new_var5 = l;
        Spark_start(new_var5->x0c[new_var5->i], a, D_803375ec[sel], c);
        new_var4 = new_var5->x0c;
        new_var6 = l->i;
        k = new_var6;
        t.src = new_var5;
        new_var2 = (new_var = new_var4[k])->x14;
        t.tag = 8;
        t.val = new_var2;
        l->i = k + 1;
    }
    return t;
}
