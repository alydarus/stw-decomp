/* Actc6_ReviveBody_dtor @ 8025a1cc  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares.h"
extern char D_8033DFA4[];    /* class table */
extern char D_803C8678[];    /* the list of burning characters */
void __dt__8ActivityFv(ActivityData *, int);
void Burns_Extinguish(void *, Character *);

Actc6_ReviveBody *Actc6_ReviveBody_dtor(Actc6_ReviveBody *self) {
    if (self != NULL) {
        self->base.vtbl = D_8033DFA4;
        self->base.owner->flags236.b5 = 1;
        self->base.owner->flags234.b1 = 0;
        self->base.owner->flags236.b2 = 1;
        if (self->burning != 0) {
            self->burning = 0;
            Burns_Extinguish(D_803C8678, self->base.owner);
        }
        __dt__8ActivityFv(&self->base, 0);
    }
    return self;
}
