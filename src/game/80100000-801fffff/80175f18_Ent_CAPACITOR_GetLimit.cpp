/* 80175f18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GetLimit__13Ent_CAPACITORFv */
//CPP
#include "match/ctx.h"
#include "include/shared/ent_capacitor.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern char D_8035b330[];    /* the entity manager */
extern "C" EntityInterface *EntityManager_get_entity_mapped(void *manager, u32 id);
int Ent_CAPACITOR::GetMaxHealth() {
    if (limit_entity) return EntityManager_get_entity_mapped(D_8035b330, limit_entity)->GetCounterValue();
    return limit;
}
