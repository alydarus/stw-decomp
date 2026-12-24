/* 800ab524 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AllianceGroups_IsLimitReached */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { char p[0x58]; s16 h[0x10]; char q[0x84 - 0x78]; u8 v[0x10]; } O;
int AllianceGroups_IsLimitReached(O *o, u8 i) {
    int r = 0;
    if (o->v[i] != 0) {
        if (o->h[i] >= o->v[i]) r = 1;
    }
    return r;
}
