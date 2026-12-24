/* 8008e33c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedianOfThree__FP1SP1EiiPFPC1EPC1E_Uc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Key {
    u16 a, b;
    Key() {}
    Key(const Key &o) : a(o.a), b(o.b) {}
};
struct E {
    Key k;
    f32 w;
    E() {}
    E(const E &o) : k(o.k), w(o.w) {}
};
typedef u8 (*Cmp)(const E *, const E *);
struct S {
    char p[0x18];
    E t;
    void swap(E *a, const int &i, const int &j) { t = a[i]; a[i] = a[j]; a[j] = t; }
    void swp(E *x, E *y) { t = *x; *x = *y; *y = t; }
};
E MedianOfThree(S *s, E *a, int lo, int hi, Cmp cmp)
{
    int mid = (lo + hi) >> 1;
    E *pm = &a[mid];
    if (cmp(&a[mid], &a[lo])) s->swp(&a[lo], pm);
    if (cmp(&a[hi], &a[lo])) s->swp(&a[lo], &a[hi]);
    if (cmp(&a[hi], &a[mid])) s->swp(pm, &a[hi]);
    { int k = hi - 1; s->swp(pm, &a[k]); }
    return a[hi - 1];
}
