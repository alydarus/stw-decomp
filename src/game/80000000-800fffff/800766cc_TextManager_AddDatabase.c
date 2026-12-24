/* 800766cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TextManager_AddDatabase */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x1c]; int cnt; void *arr[1]; } O;
int TextManager_AddDatabase(O *o, void *v) {
    int i = 0;
    while (o->arr[i] != 0) i++;
    o->arr[i] = v;
    o->cnt++;
    return i;
}
