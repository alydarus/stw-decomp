/* 8008e274 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func InsertionSortItems */
#include "match/ctx.h"
typedef struct { int a; float b; } E;
typedef struct { char p[0x18]; E t; } S;
typedef unsigned char (*Cmp)(E *, E *);
void InsertionSortItems(S *o, E *arr, int n, Cmp cmp) {
    int i, j;
    for (i = 1; i < n; i++) {
        o->t.a = arr[i].a;
        o->t.b = arr[i].b;
        for (j = i - 1; j >= 0 && cmp(&o->t, &arr[j]); j--) {
            arr[j + 1].a = arr[j].a;
            arr[j + 1].b = arr[j].b;
        }
        { E *d = arr + j; d[1].a = o->t.a; d[1].b = o->t.b; }
    }
}
