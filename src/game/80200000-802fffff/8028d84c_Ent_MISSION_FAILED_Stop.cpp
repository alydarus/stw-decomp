/* Stop__18Ent_MISSION_FAILEDFv @ 8028d84c  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Entity type 73 (vtable 80340148): the fifth virtual of its effect (+0x14, as in its destructor 8028d758). */
#include "match/ctx.h"
struct Effect {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct Ent_MISSION_FAILED {
    char p0[0x14];
    Effect *effect;
    int x18;
};
extern "C" {
void Stop__18Ent_MISSION_FAILEDFv(Ent_MISSION_FAILED *e) {
    if (e->effect != NULL) {
        e->effect->v5();
    }
}

}
