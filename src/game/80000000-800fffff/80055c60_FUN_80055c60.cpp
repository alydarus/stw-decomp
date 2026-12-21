/* FUN_80055c60 @ 80055c60  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Calls progress_reset_scale_tables on the object at +0xbc, then adds 30 to its float at +0x14.
 * Written from the binary; siblings 80055c1c and 80055ca4. Xbox counterpart 0x0010a4c0.
 * GC 80055c74/80055c78 pass the pointer at +0xbc; the callee writes the scale table through +0xa4 at 800567bc.
 * GC 80055c78 calls progress_reset_scale_tables at 80056778.
   timers: 80055720 restores and 80055820 saves the six floats at progress +0x08..0x1c, 80055858 counts them down.
   Names of the first three: the debug menu (800eace0, texts at 8031d160 + 0x40 * item) starts them with
   "Flaming arrows" (80055d08), "Rage pickup" (80055cd4) and "Invisible" (80055c1c). progress: character_generated.h. */
#include "match/ctx.h"

extern "C" {

/* as far as progress_reset_scale_tables writes it (+0x60..+0xa4) */
typedef struct {
    char p0[8];
    f32 timers[6];
    char p20[0xa8 - 0x20];
} P80055c60;

typedef struct {
    char p0[0xbc];
    P80055c60 *progress;
} O80055c60;

extern void progress_reset_scale_tables(P80055c60 *);

void FUN_80055c60(O80055c60 *o) {
    progress_reset_scale_tables(o->progress);
    o->progress->timers[3] += 30.0f;
}
}
