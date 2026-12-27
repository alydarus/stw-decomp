/* ElectrocutedPattern_Update @ 80203238  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 803376fc. */
#include "match/ctx.h"
#include "include/shared/plasma_pattern.h"
extern "C" {
typedef struct { char p0[0x4c]; int frames; char p50[4]; } PlasmaBolt;
typedef struct { char p0[8]; u8 delay; } Pattern_32c;
}
class ElectrocutedPattern : public PlasmaPattern {    /* its class table, 803376fc, is written with this source */
public:
    virtual int Update(Bolt *bolts, u8 count);                                                    /* 80203238 */
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);                                   /* 80203288 */
};
int ElectrocutedPattern::Update(Bolt *bolts_, u8 count) {
    Pattern_32c *self = (Pattern_32c *)this;
    PlasmaBolt *bolts = (PlasmaBolt *)bolts_;
    int i;
    self->delay--;
    if (self->delay == 0) return 1;
    for (i = 0; i < count; i++) bolts[i].frames--;
    return 0;
}
