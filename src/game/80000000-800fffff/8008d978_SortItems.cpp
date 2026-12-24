/* 8008d978 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SortItems */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Item { int key; f32 value; };
typedef u8 (*Compare)(Item *, Item *);
struct Sorter;
extern "C" void QuickSortItems(Sorter *, Item *, int low, int high, Compare, const int &cutoff);    /* quick sort down to short runs */
extern "C" void InsertionSortItems(Sorter *, Item *, int count, Compare);    /* insertion sort */
extern "C" void SortItems(Sorter *sorter, Item *item, int low, int high, Compare compare, int cutoff) {
    QuickSortItems(sorter, item, low, high, compare, cutoff);
    InsertionSortItems(sorter, item, high + 1, compare);
}
