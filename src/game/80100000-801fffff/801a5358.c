/* 801a5358 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a5358 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct {
    char p[4];
    u8 b4;
} E;
typedef struct {
    char p[8];
    int x8;
    char q[0x18 - 0xc];
    E **x18;
} O;
extern void fn_801a6b5c(E *);
void fn_801a5358(O *o) {
    s16 i;
    int j;
    for (i = 0; (j = i) < o->x8; i++) {
        if (o->x18[j]->b4 != 0) fn_801a6b5c(o->x18[i]);
    }
}
