/* Ent_BALLISTA3_GetPosition @ 80191918  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032e55c. */
#include "match/ctx.h"

typedef struct {
    char p0[0x164];
    struct { f32 x, y, z, w; } usePoint;    /* 80190204 */
} Object_80191918;

void *GetPosition__13Ent_BALLISTA3Fv(Object_80191918 *p) {
    return &p->usePoint;
}
