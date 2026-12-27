/* PlasmaPattern7_Update @ 80203580  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 803376dc. */
#include "match/ctx.h"
#include "include/shared/plasma_pattern.h"
extern "C" {
typedef struct { char p0[0x3c]; f32 x3c; char p40[0xc]; int frames; u8 x50_0 : 1, x50_1 : 7; char p51[3]; } PlasmaBolt;
}
class PlasmaPattern7 : public PlasmaPattern {    /* its class table, 803376dc, is written with this source */
public:
    virtual int Update(Bolt *bolts, u8 count);                                                    /* 80203580 */
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);                                   /* 802035cc */
};
int PlasmaPattern7::Update(Bolt *bolts_, u8 count) {
    void *self = (void *)this;
    PlasmaBolt *bolts = (PlasmaBolt *)bolts_;
    int i;
    for (i = 0; i < count; i++) {
        bolts[i].frames++;
        if (!bolts[i].x50_0) bolts[i].x3c += 0.02f;
    }
    return 0;
}
