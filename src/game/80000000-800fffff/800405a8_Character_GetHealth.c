/* Character_GetHealth @ 800405a8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803165d8. */
#include "match/ctx.h"

typedef struct {
    char p0[0x31a];
    s16 hp;
} Object_800405a8;

s16 GetHealth__9CharacterFv(Object_800405a8 *p) {
    return p->hp;
}
