/* 8014a600 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014a600 */
//CPP
/* battle stats fields named from include/include/battlestats_generated.h (record reached through health +0x310) */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

/* Scales a share (0x31a of the maximum at 0x52) to 2..4; the share counts as full while fn_801ee234 is true.
   Both values come through accessors: the DOL keeps them in r4 and r5 in call order (0x8014a624, 0x8014a628). */
typedef unsigned char u8;
typedef short s16;
struct S { char p[0x52]; s16 max_health; };
struct T { char p[0x310]; S *stats; char q[6]; s16 hp; };
struct O { char p[0x350]; T *x350; };
struct G { char p[0xc0]; void *xc0; };
extern "C" G *sda_m7708;
extern "C" u8 Rage_is_active(void *);
static inline s16 cur(T *t) { return t->hp; }
static inline s16 most(T *t) { return t->stats->max_health; }
extern "C" float fn_8014a600(O *o) {
    float f = cur(o->x350) / most(o->x350);
    if (Rage_is_active(sda_m7708->xc0)) f = 1.0f;
    return 2.0f * f + 2.0f;
}
