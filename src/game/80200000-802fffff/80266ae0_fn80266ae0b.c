/* fn80266ae0b @ 80266ae0  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8044e3b4[];
extern char D_8044e3c8[];
void fn_80267c58(char *p);
void fn_802674b4(char *p, s32 *q);
void fn_80266ae0(void) {
    s32 z;
    fn_80267c58(D_8044e3b4);
    z = 0;
    fn_802674b4(D_8044e3b4, &z);
    *(s32 *)(D_8044e3c8 + 8) = 0;
}
