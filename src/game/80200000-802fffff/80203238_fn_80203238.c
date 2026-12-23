/* fn_80203238 @ 80203238  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 803376fc. */
#include "match/ctx.h"
typedef struct { char p0[0x4c]; int frames; char p50[4]; } PlasmaBolt;
typedef struct { char p0[8]; u8 frames_left; } Obj_803376fc;
int fn_80203238(Obj_803376fc *self, PlasmaBolt *bolts, u8 count) {
    int i;
    self->frames_left--;
    if (self->frames_left == 0) return 1;
    for (i = 0; i < count; i++) bolts[i].frames--;
    return 0;
}
