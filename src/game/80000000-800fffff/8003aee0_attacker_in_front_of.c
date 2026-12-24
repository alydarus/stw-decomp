/* attacker_in_front_of @ 8003aee0 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
u8 Character_IsFacingPoint(void *, void *, float);
u8 attacker_in_front_of(void *a0, char *a1, float lim) {
    return Character_IsFacingPoint(a0, (a1 + 20), lim);
}
