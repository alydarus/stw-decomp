/* 8006af20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006af20 */
//CPP
#include "match/ctx.h"


struct EntityManager {
    char p0[0x3ee4];
    void *x3ee4;
};
extern char sda_m6ac8[8];    /* pointer and count */
extern "C" {
void fn_8017b13c(void *);
void fn_801bf928(void);
void fn_801f73cc(void);
void fn_8018f2e4(void *);
}
extern "C" void fn_8006af20(EntityManager *m) {
    if (m->x3ee4) fn_8017b13c(m->x3ee4);
    fn_801bf928();
    fn_801f73cc();
    fn_8018f2e4(sda_m6ac8);
}
