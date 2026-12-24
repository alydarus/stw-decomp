/* 8006a43c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_remove_dynamic */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
struct EntityManager {
    char p0[0xc];
    void **entity;
    char p10[0x34 - 0x10];
    u32 firstFree;
};
extern "C" void EntityManager_remove_dynamic(EntityManager *m, u32 id) {
    m->entity[id] = 0;
    if (id < m->firstFree) m->firstFree = id;
}
