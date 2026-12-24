/* Ent_CHARACTER_GetHealth @ 801720c0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032c1f0. */
#include "match/ctx.h"

typedef struct {
    char p0[0x31a];
    s16 x31a;
} Object_x84_801720c0;
typedef struct {
    char p0[0x84];
    Object_x84_801720c0 *x84;
} Object_801720c0;

s16 Ent_CHARACTER_GetHealth(Object_801720c0 *p) {
    return p->x84->x31a;
}
