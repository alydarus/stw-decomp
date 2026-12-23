/* 800bdc94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800bdc94 */
#include "match/ctx.h"
typedef struct { int w; unsigned short s; unsigned short pad; } Ent;
extern char D_8038b774[];
extern void fn_800d1a5c(void *), Start__5ScoreFv(void *), ClearAll__8MessagesFv(void *), Hide__8TextPairFv(void *), Hide__17TextLine_800d15d8Fv(void *), fn_800a9508(void *, int), fn_800746a8(void *);
typedef struct { char p[0x1c54]; Ent *x1c54; unsigned x1c58; } O;
void fn_800bdc94(O *o) {
    unsigned i;
    fn_800d1a5c((char *)o + 0xcbc);
    Start__5ScoreFv(o);
    ClearAll__8MessagesFv((char *)o + 0x1ac8);
    Hide__8TextPairFv((char *)o + 0x1c20);
    Hide__17TextLine_800d15d8Fv((char *)o + 0x1c34);
    for (i = 0; i < o->x1c58; i++) {
        fn_800a9508(D_8038b774, o->x1c54[i].s);
    }
    fn_800746a8((char *)o + 0x1c54);
}
