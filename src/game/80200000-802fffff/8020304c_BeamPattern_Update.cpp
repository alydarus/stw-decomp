/* BeamPattern_Update @ 8020304c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 8033770c. */
#include "match/ctx.h"
#include "include/shared/plasma_pattern.h"
extern "C" {
typedef struct { char p0[0x4c]; int frames; char p50[4]; } PlasmaBolt;
}
class BeamPattern : public PlasmaPattern {    /* its class table, 8033770c, is written with this source */
public:
    virtual int Update(Bolt *bolts, u8 count);                                                    /* 8020304c */
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);                                   /* 8020307c */
};
int BeamPattern::Update(Bolt *bolts_, u8 count) {
    void *self = (void *)this;
    PlasmaBolt *bolts = (PlasmaBolt *)bolts_;
    int i;
    for (i = 0; i < count; i++) bolts[i].frames--;
    return 0;
}
