/* PathSlots_StartFrame @ 800e30bc  EXACT GC/2.7 (without -relax_pointers and -str pool) - gama20000 (AI-generated: Claude Opus 5.5)
 * Resets the counters at +0x13904..+0x13914 (+0x1390c takes +0x1390e), and +0x13916 to -1 unless +0x13918 is set.
 * Written from the binary (no twin with this shape); Xbox counterpart 0x001008e0. */
#include "match/ctx.h"

typedef struct {
    char p0[0x13904];
    u16 x13904;
    u16 x13906;
    int x13908;
    u16 x1390c;
    u16 x1390e;
    char p13910[4];
    u16 x13914;
    s16 x13916;
    u8 x13918;
} O800e30bc;

void PathSlots_StartFrame(O800e30bc *o) {
    o->x13904 = 0;
    o->x13906 = 0;
    o->x13908 = 0;
    o->x1390c = o->x1390e;
    if (o->x13918 == 0) {
        o->x13916 = -1;
    }
    o->x13914 = 0;
    o->x13918 = 0;
}
