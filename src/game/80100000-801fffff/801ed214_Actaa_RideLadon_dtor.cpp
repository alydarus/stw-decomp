/* Actaa_RideLadon_dtor @ 801ed214  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h: Activity flags, owner and vtbl. character_generated.h gives the flag bytes.
   GC 801eca54 installs 80331854 and sets the corresponding owner flags.
   801eca54 saves Health.mode (health_generated.h) and flags239.b0 at +0x3c and +0x40. */
/* Class table 80331854: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Actaa_RideLadon : Activity {
    char p10[0x3c - 0x10];
    int savedMode;
    u8 savedFlag239;
    virtual ~Actaa_RideLadon();
    virtual void Update();       /* 801eccd4 */
    virtual void AnimEnded();    /* 801ed1d8 */
};
Actaa_RideLadon::~Actaa_RideLadon() {
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    owner->flags236.b5 = 0;
    owner->flags234.b0 = 0;
    owner->flags239.b5 = 0;
    owner->flags239.b0 = savedFlag239;
    owner->health.mode = savedMode;
}
