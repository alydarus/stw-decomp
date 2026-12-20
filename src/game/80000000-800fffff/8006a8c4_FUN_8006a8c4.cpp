/* 8006a8c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006a8c4 */
//CPP
#include "match/ctx.h"


struct EntityManager {
    char p0[0x3ee4];
    void *x3ee4;
};
extern "C" void fn_8017a7d8(void *);
extern "C" void fn_8006a8c4(EntityManager *m) {
    if (m->x3ee4) fn_8017a7d8(m->x3ee4);
}
