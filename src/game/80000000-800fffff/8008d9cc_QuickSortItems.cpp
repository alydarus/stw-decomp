/* QuickSortItems @ 8008d9cc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Also defines SortItems @ 8008d978 (21 words, exact), the unit's sort entry point and the only caller.
 * Classic median-of-three quicksort with a cut-off (as in Weiss' textbook): 8008e33c picks the pivot and parks it
 * at hi - 1, the two scans use the caller's compare, and runs shorter than `cutoff` are left to the insertion sort
 * 8008e274, which the entry point runs over the whole range afterwards (8008d9b0: count = hi + 1).
 * No pragma and no unit options: the quicksort is an inline function that calls itself, so MWCC 2.7 expands its
 * recursion inside its own out-of-line copy and the entry point calls it with bl (8008d9a0). In the expanded
 * levels the compiler calls the out-of-line copies of the small helpers; their targets confirm the types:
 * E::operator= (implicit) 8008e24c, E copy constructor 8008e230, Key copy constructor 8008e260, swap 8008e1e4.
 * The element is 8 bytes: a 4-byte key of two halfwords (copied as halfwords, assigned as one word) and a float.
 * S and E keep the type names of the catalogue symbols (fn_8008d9cc__FP1SP1E..., fn_8008e33c__FP1SP1E...);
 * S keeps the swap temporary at +0x18 (8008e1e4 stores it there). */
#include "match/ctx.h"

struct Key {
    u16 major, minor;
    Key() {}
    Key(const Key &o) : major(o.major), minor(o.minor) {}
};

struct E {
    Key key;
    f32 weight;
    E() {}
    E(const E &o) : key(o.key), weight(o.weight) {}
};

struct S {
    char header[0x18];
    E spare;
};

typedef u8 (*Cmp)(const E *, const E *);

E MedianOfThree(S *s, E *a, int lo, int hi, Cmp cmp);
extern "C" void InsertionSortItems(S *s, E *a, int n, Cmp cmp);

extern "C" inline void SwapItems(S *s, E *a, const int &i, const int &j) {
    s->spare = a[i];
    a[i] = a[j];
    a[j] = s->spare;
}

extern "C" inline void QuickSortItems(S *s, E *a, int lo, int hi, Cmp cmp, const int &cutoff) {
    if (lo + cutoff <= hi) {
        E pivot = MedianOfThree(s, a, lo, hi, cmp);
        int i = lo, j = hi - 1;
        for (;;) {
            while (cmp(&a[++i], &pivot)) {
            }
            while (cmp(&pivot, &a[--j])) {
            }
            if (i >= j)
                break;
            SwapItems(s, a, i, j);
        }
        SwapItems(s, a, i, hi - 1);
        QuickSortItems(s, a, lo, i - 1, cmp, cutoff);
        QuickSortItems(s, a, i + 1, hi, cmp, cutoff);
    }
}

extern "C" void SortItems(S *s, E *a, int lo, int hi, Cmp cmp, int cutoff) {
    QuickSortItems(s, a, lo, hi, cmp, cutoff);
    InsertionSortItems(s, a, hi + 1, cmp);
}
