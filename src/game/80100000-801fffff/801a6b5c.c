/* 801a6b5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a6b5c */
#include "match/ctx.h"
#include "match/ctx.h"
extern char D_8038B774[];
typedef short s16; typedef unsigned short u16;
extern void fn_800a94a8(void *, int);
typedef struct { char p[0x10]; int x10; } T;
typedef struct { char p[0x24]; s16 x24, x26; char q[0x28]; u16 w[24]; char r[0xd4 - 0x50 - 48]; T *xd4; } P;
void fn_801a6b5c(P *o) {
    if (o->x26 != 0) {
        int n = (unsigned)(o->x24 + 15) >> 4;
        int i = 0;
        for (; i < n; i++) fn_800a94a8(D_8038B774, o->xd4->x10 + (o->w[i] << 3));
    }
}
