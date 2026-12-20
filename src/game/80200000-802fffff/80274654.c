/* 80274654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80274654 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x204]; int x204; } E;
typedef struct { char p[4]; int n; char p8[8]; E **x10; } O;
extern u8 fn_802746f4(E *, void *, float);
extern int fn_8027571c(O *, int);
extern void fn_80275488(O *, int *);
void fn_80274654(O *o, void *b, float s) {
    int i;
    for (i = 0; i < o->n; i++) {
        if (!fn_802746f4(o->x10[i], b, s)) {
            int t = fn_8027571c(o, o->x10[i]->x204);
            fn_80275488(o, &t);
        }
    }
}
