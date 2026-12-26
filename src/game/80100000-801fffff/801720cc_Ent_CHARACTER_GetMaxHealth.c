/* Ent_CHARACTER_GetMaxHealth @ 801720cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032c1ec. */
#include "match/ctx.h"

typedef struct {
    char p0[0x52];
    s16 max_health;
} Object_x310_801720cc;
typedef struct {
    char p0[0x310];
    Object_x310_801720cc *stats;
} Object_x84_801720cc;
typedef struct {
    char p0[0x84];
    Object_x84_801720cc *actor;
} Object_801720cc;

s16 GetMaxHealth__13Ent_CHARACTERFv(Object_801720cc *p) {
    return p->actor->stats->max_health;
}
