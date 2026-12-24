/* 801e7cfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterList_Next */
#include "match/ctx.h"
typedef struct PIter { void **arr; unsigned int x4; unsigned int x8; unsigned int idx; int cnt; unsigned char done; } PIter;
int CharacterList_Next(PIter *it, void **out)
{
    for (; it->idx < it->x8; it->idx++) {
        void *p = it->arr[it->idx];
        if (p) { *out = p; it->idx++; it->cnt++; return 0; }
    }
    it->done = 1;
    return 1;
}
