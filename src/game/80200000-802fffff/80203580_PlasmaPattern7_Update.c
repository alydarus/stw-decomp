/* PlasmaPattern7_Update @ 80203580  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 803376dc. */
#include "match/ctx.h"
typedef struct { char p0[0x3c]; f32 x3c; char p40[0xc]; int frames; u8 x50_0 : 1, x50_1 : 7; char p51[3]; } PlasmaBolt;
int PlasmaPattern7_Update(void *self, PlasmaBolt *bolts, u8 count) {
    int i;
    for (i = 0; i < count; i++) {
        bolts[i].frames++;
        if (!bolts[i].x50_0) bolts[i].x3c += 0.02f;
    }
    return 0;
}
