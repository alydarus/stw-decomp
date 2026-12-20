/* 800d1a5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d1a5c */
#include "match/ctx.h"
extern char D_8038b774[];
typedef unsigned short u16;
typedef struct { u16 *x0; unsigned x4; char p[0]; } O;
extern void fn_800a9508(void *, int);
extern void fn_800746a8(void *);
extern void fn_8005dd68(void *);
void fn_800d1a5c(O *o) {
    unsigned i;
    for (i = 0; i < o->x4; i++) fn_800a9508(D_8038b774, *(u16 *)((char *)o->x0 + i * 8 + 4));
    fn_800746a8(o);
    fn_8005dd68((char *)o + 8);
}
