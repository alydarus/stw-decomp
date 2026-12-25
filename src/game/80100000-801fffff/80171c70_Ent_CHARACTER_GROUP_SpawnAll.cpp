/* 80171c70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpawnAll__19Ent_CHARACTER_GROUPFv */
//CPP
#include "match/as_ent_classes.h"

typedef unsigned char u8;
typedef unsigned int u32;
/* the shared class with the member function of this file */
struct Ent_CHARACTER_GROUP : Shared_Ent_CHARACTER_GROUP {    /* vtable 0x8032C214 */
    void SpawnAll();
};
extern "C" void Ent_CHARACTER_spawn_default(Shared_Ent_CHARACTER *);
void Ent_CHARACTER_GROUP::SpawnAll() {
    /* not_with_group: the point does not spawn with its group */
    for (u32 i = 0; i < point_count; i++) {
        if (!points[i]->not_with_group) Ent_CHARACTER_spawn_default(points[i]);
    }
}
