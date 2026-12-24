/* 801e7e00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SlotList_Next */
#include "match/ctx.h"
typedef struct PIter2 { void **arr; unsigned int x4; unsigned int x8; unsigned int idx; int cnt; unsigned char done; } PIter2;
int SlotList_Next(PIter2 *it, void **out)
{
    for (; it->idx < it->x4; it->idx++) {
        void *p = it->arr[it->idx];
        if (p) { *out = p; it->idx++; it->cnt++; return 0; }
    }
    it->done = 1;
    return 1;
}
