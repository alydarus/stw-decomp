/* Character_GetMaxHealth @ 8004059c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803165d4. */
#include "match/ctx.h"

typedef struct {
    char p0[0x52];
    s16 x52;
} Object_x310_8004059c;
typedef struct {
    char p0[0x310];
    Object_x310_8004059c *x310;
} Object_8004059c;

s16 Character_GetMaxHealth(Object_8004059c *p) {
    return p->x310->x52;
}
