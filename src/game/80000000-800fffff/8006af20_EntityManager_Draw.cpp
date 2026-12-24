/* 8006af20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_Draw */
/* Field names: pickup_manager (8006aeb4). */
//CPP
#include "match/ctx.h"


struct EntityManager {
    char p0[0x3ee4];
    void *pickup_manager;
};
extern char sda_m6ac8[8];    /* pointer and count */
extern "C" {
void fn_8017b13c(void *);
void UseMarkers_Draw(void);
void fn_801f73cc(void);
void BallistaArray_Draw(void *);
}
extern "C" void EntityManager_Draw(EntityManager *m) {
    if (m->pickup_manager) fn_8017b13c(m->pickup_manager);
    UseMarkers_Draw();
    fn_801f73cc();
    BallistaArray_Draw(sda_m6ac8);
}
