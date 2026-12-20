/* 8000d31c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000d31c */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
struct K { const char *s; };
static inline int kcmp(const char *a, const char *b) {
    while (*a && *a == *b) {
        a++;
        b++;
    }
    return *b - *a;
}
static inline bool keq(K b, K a) {
    bool r = b.s == a.s;
    if (!r) {
        r = b.s && a.s && ~(u32)b.s && ~(u32)a.s && kcmp(b.s, a.s) == 0;
    }
    return r;
}
struct E { K k; int v[2]; };
struct O { u32 n; E *tab; int x8; K empty; K del; };
union HU { u16 h[2]; u32 v; };
static inline u32 khash(const K &key) {
    HU h;
    const char *p;
    h.v = 0;
    p = key.s;
    while (*p) {
        h.h[0] += *p++;
        if (*p) h.h[1] += *p++;
    }
    return h.v;
}
static inline u32 khash2(const K &key) { return khash(key); }
static inline K kget(E *e) { K r = e->k; return r; }
static inline K kget2(E *e) { return kget(e); }
extern "C" int *fn_8000d31c(O *o, const K &key);
int *fn_8000d31c(O *o, const K &key) {
    u32 i, j, n;
    i = khash2(key) % o->n;
    n = o->n;
    for (j = i; j < n; j++) {
        K k = kget2(&o->tab[j]);
        if (keq(key, k)) return o->tab[j].v;
        if (keq(o->empty, k)) return 0;
    }
    for (j = 0; j < i; j++) {
        K k = kget2(&o->tab[j]);
        if (keq(key, k)) return o->tab[j].v;
        if (keq(o->empty, k)) return 0;
    }
    return 0;
}
