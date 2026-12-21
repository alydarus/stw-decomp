/* fn_8006af20 @ 8006af20  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006af20; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: +0x3ee4 is the pickup manager: 8006901c hands it every ET_PICKUP entity (text at case 0x11) through 8017a878, and 8017b13c.. walk its pickups. */
//CPP
#include "match/ctx.h"


struct EntityManager {
    char p0[0x3ee4];
    void *pickups;
};
extern char sda_m6ac8[8];    /* pointer and count */
extern "C" {
void fn_8017b13c(void *);
void fn_801bf928(void);
void fn_801f73cc(void);
void fn_8018f2e4(void *);
}
extern "C" void fn_8006af20(EntityManager *m) {
    if (m->pickups) fn_8017b13c(m->pickups);
    fn_801bf928();
    fn_801f73cc();
    fn_8018f2e4(sda_m6ac8);
}
