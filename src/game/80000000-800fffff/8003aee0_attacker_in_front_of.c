/* attacker_in_front_of @ 8003aee0 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
u8 Character_IsFacingPoint(int, int, float);
u8 attacker_in_front_of(int a0, int a1, float lim) {
    return Character_IsFacingPoint(a0, (a1 + 20), lim);
}
