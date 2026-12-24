/* 801fa804 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireEffects_spawn_at */
#include "match/ctx.h"
typedef struct { int tag; int val; void *src; } R;
typedef struct { int pad; int x4; int x8; int p; struct E **x10; } L;
typedef struct E { char p[0x2c]; int x2c; } E;
extern void Fire_start_at(E *, void *, int, int, void *);
R FireEffects_spawn_at(L *l, void *a, int b, int c, void *d) {
    int new_var6;
    R t;
    int new_var2;
    struct E **new_var4;
    struct E *new_var;
    L *new_var5;
    int new_var3;
    int k;
    if ((&t) != 0) {
    }
    t.tag = -1;
    t.val = 0;
    t.src = 0;
    new_var3 = l->x4;
    if (l->x8 < new_var3) {
        new_var5 = l;
        Fire_start_at(new_var5->x10[new_var5->x8], a, b, c, d);
        new_var4 = new_var5->x10;
        new_var6 = l->x8;
        k = new_var6;
        t.src = new_var5;
        new_var2 = (new_var = new_var4[k])->x2c;
        t.tag = 12;
        t.val = new_var2;
        l->x8 = k + 1;
    }
    return t;
}
