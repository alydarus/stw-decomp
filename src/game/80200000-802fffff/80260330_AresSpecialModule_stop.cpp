#include "match/ares.h"
struct Gb { char pad[0x753]; Bits8 f; };
extern Gb D_80448BC0;
extern "C" void Character_FinishDeath(Character *);
extern "C" void AresSpecialModule_stop(AresSpecialModule *t) {
    if (t->flags.b0) {
        D_80448BC0.f.b1 = 0;
    } else {
        if (!t->host->flags233.b3) Character_FinishDeath(t->host);
    }
    t->priority = 0;
}
