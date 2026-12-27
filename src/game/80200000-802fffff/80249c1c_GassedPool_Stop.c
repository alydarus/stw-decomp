/* 80249c1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GassedPool_Stop */
#include "match/ctx.h"
typedef struct { char p[0x82c]; } E;
typedef struct L { int p0; int p4; int cnt; E *arr; E **items; } L;
extern void GassedEffect_ReleaseSprites(E *);
static inline void scan(L *l, E *e, int z) {
    int i = z;
    E **a;
    E *t;
    for (; i < l->cnt; i++) {
        if (l->items[i] == e) {
            l->cnt--;
            if (i != l->cnt) { a = l->items; t = a[l->cnt]; a[l->cnt] = a[i]; l->items[i] = t; }
            break;
        }
    }
}
void Stop__10GassedPoolFi(L *l, int idx) {
    E *e = (E *)((char *)l->arr + idx * 0x82c);
    GassedEffect_ReleaseSprites(e);
    scan(l, e, 0);
}
