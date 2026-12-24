/* 8006fdb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridElement_ShellSort */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct E { int a; float b, c, d, e, f, g; };
struct G { int n; int gaps[5]; E tmp; };
typedef u8 (*CMP)(E *, E *);
extern "C" void GridElement_ShellSort(G *g, E *arr, int lo, int hi, CMP cmp);
void GridElement_ShellSort(G *g, E *arr, int lo, int hi, CMP cmp) {
    int j;
    int i;
    int k;
    int gap;
    E *p;
    for (k = 0; k < g->n; k++) {
        gap = g->gaps[k];
        for (j = gap + lo; j <= hi; j++) {
            g->tmp = arr[j];
            for (i = j - gap; i >= lo && cmp(&g->tmp, p = &arr[i]); i -= gap) arr[i + gap] = *p;
            arr[i + gap] = g->tmp;
        }
    }
}
