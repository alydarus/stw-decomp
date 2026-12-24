/* 80085230 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_BuildToNearest */
#include "match/ctx.h"
typedef struct { short h0; short h2; float f4; } E;
typedef struct { char p[4]; E *x4; char p8[4]; short arr[0x2a]; short n60; char p62[2]; short h64, h66, h68, h6a; } O;
extern void Path_BuildFromNode(O *, int);
int Path_BuildToNearest(O *o) {
    float best = 10000.0f;
    int sel = -1;
    int i;
    for (i = 0; i < o->n60; i++) {
        if (*(float *)((char *)o->x4 + i * 8 + 4) < best) {
            sel = i;
            best = *(float *)((char *)o->x4 + i * 8 + 4);
        }
    }
    if (sel == -1) return 0;
    o->h68 = o->h66;
    o->h66 = *(short *)((char *)o->x4 + sel * 8 + 2);
    if (o->h66 == -1) {
        short k = o->h6a++;
        o->arr[k] = o->h64;
    }
    else Path_BuildFromNode(o, o->x4[sel].h0);
    return 1;
}
