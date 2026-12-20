/* 80171c70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpawnAll__15Entity_8032C214Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Entity_8032C0F4 {    /* a place where characters come into the world; constructor 0x80171d28 */
    char p0[0x91];
    u8 x91;
};
struct SpawnPointArray {
    Entity_8032C0F4 **data;
    int count;
};
struct Entity_8032C214 {    /* vtable 0x8032C214 */
    char p0[0x14];
    SpawnPointArray points;
    int x1c, x20;
    u32 pointCount;
    void SpawnAll();
};
extern "C" void fn_80172138(Entity_8032C0F4 *);
void Entity_8032C214::SpawnAll() {
    for (u32 i = 0; i < pointCount; i++) {
        if (!points.data[i]->x91) fn_80172138(points.data[i]);
    }
}
