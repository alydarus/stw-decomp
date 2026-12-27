/* 8006af20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_Draw */
/* Field names: pickup_manager (8006aeb4). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"


struct EntityManager {
    char p0[ENTITY_MANAGER_AT(0x3ee4)];
    void *pickup_manager;
};
char sda13_m6ac8[8];    /* pointer and count */
extern "C" {
void PickupManager_Draw(void *);
void UseMarkers_Draw(void);
void SpinningModels_Draw(void);
void BallistaArray_Draw(void *);
}
extern "C" void EntityManager_Draw(EntityManager *m) {
    if (m->pickup_manager) PickupManager_Draw(m->pickup_manager);
    UseMarkers_Draw();
    SpinningModels_Draw();
    BallistaArray_Draw(sda13_m6ac8);
}
