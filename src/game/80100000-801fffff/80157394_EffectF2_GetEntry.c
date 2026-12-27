/* EffectF2_GetEntry @ 80157394  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80324fa0. */
/* Name: slot +8 of the class table, returns the entry at +8. */
#include "match/ctx.h"

typedef struct {
    char p0[0x8];
    int x8;
} Object_80157394;

int GetEntry__8EffectF2Fv(Object_80157394 *p) {
    return p->x8;
}
