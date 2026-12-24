/* Character_StartTimer3 @ 80055c60  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Calls fn_80056778 on the object at +0xbc, then adds 30 to its float at +0x14.
 * Written from the binary; siblings 80055c1c and 80055ca4. Xbox counterpart 0x0010a4c0.
 * GC 80055c74/80055c78 pass the pointer at +0xbc; the callee writes the scale table through +0xa4 at 800567bc.
 * GC 80055c78 calls fn_80056778 at 80056778.
 */
/* Field names: progress (character_generated.h); damage_boost_time (80055858 counts the timed power-ups down). */
#include "match/ctx.h"

extern "C" {

/* as far as fn_80056778 writes it (+0x60..+0xa4) */
typedef struct {
    char p0[0x14];
    f32 damage_boost_time;
    char p18[0xa8 - 0x18];
} P80055c60;

typedef struct {
    char p0[0xbc];
    P80055c60 *progress;
} O80055c60;

extern void fn_80056778(P80055c60 *);

void Character_StartTimer3(O80055c60 *o) {
    fn_80056778(o->progress);
    o->progress->damage_boost_time += 30.0f;
}
}
