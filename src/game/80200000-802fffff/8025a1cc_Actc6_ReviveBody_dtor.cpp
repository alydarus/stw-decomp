/* Actc6_ReviveBody_dtor @ 8025a1cc  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" char D_803C8678[];    /* the list of burning characters */
extern "C" void Burns_Extinguish(void *, Character *);
struct Actc6_ReviveBody : Activity {    /* members as in match/ares.h */
    char p10[4];
    u8 loops;
    u8 burning;
    virtual ~Actc6_ReviveBody();    /* first: the compiler writes the class table with this source */
    virtual void Update();
    virtual void AnimEnded();
};
Actc6_ReviveBody::~Actc6_ReviveBody() {
    owner->flags236.b5 = 1;
    owner->flags234.b1 = 0;
    owner->flags236.b2 = 1;
    if (burning != 0) {
        burning = 0;
        Burns_Extinguish(D_803C8678, owner);
    }
}
