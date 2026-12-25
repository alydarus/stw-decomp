/* 8008e33c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedianOfThree__FP1SP1EiiPFPC1EPC1E_Uc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct QuickSortKey {
    u16 a, b;
    QuickSortKey() {}
    QuickSortKey(const QuickSortKey &o) : a(o.a), b(o.b) {}
};
struct QuickSortItem {
    QuickSortKey k;
    f32 w;
    QuickSortItem() {}
    QuickSortItem(const QuickSortItem &o) : k(o.k), w(o.w) {}
};
typedef u8 (*Cmp)(const QuickSortItem *, const QuickSortItem *);
struct S {
    char p[0x18];
    QuickSortItem t;
    void swap(QuickSortItem *a, const int &i, const int &j) { t = a[i]; a[i] = a[j]; a[j] = t; }
    void swp(QuickSortItem *x, QuickSortItem *y) { t = *x; *x = *y; *y = t; }
};
QuickSortItem MedianOfThree(S *s, QuickSortItem *a, int lo, int hi, Cmp cmp)
{
    int mid = (lo + hi) >> 1;
    QuickSortItem *pm = &a[mid];
    if (cmp(&a[mid], &a[lo])) s->swp(&a[lo], pm);
    if (cmp(&a[hi], &a[lo])) s->swp(&a[lo], &a[hi]);
    if (cmp(&a[hi], &a[mid])) s->swp(pm, &a[hi]);
    { int k = hi - 1; s->swp(pm, &a[k]); }
    return a[hi - 1];
}
