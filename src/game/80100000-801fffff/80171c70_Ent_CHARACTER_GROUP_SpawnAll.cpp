/* 80171c70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpawnAll__19Ent_CHARACTER_GROUPFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Ent_CHARACTER {    /* a place where characters come into the world; constructor 0x80171d28 */
    char p0[0x91];
    u8 not_with_group;
};
struct SpawnPointArray {
    Ent_CHARACTER **data;
    int count;
};
struct Ent_CHARACTER_GROUP {    /* vtable 0x8032C214 */
    char p0[0x14];
    SpawnPointArray points;
    int x1c, x20;
    u32 pointCount;
    void SpawnAll();
};
extern "C" void Ent_CHARACTER_spawn_default(Ent_CHARACTER *);
void Ent_CHARACTER_GROUP::SpawnAll() {
    for (u32 i = 0; i < pointCount; i++) {
        if (!points.data[i]->not_with_group) Ent_CHARACTER_spawn_default(points.data[i]);
    }
}
