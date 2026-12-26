/* Actc5_AwakenDead_dtor @ 802597a8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim27:2) - worker B */
/* Class table 8033dfb8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
extern "C" {
/* constructor-like, see 8025afa0; field names are address names */
struct Flags235 { u8 : 4; u8 b3 : 1; u8 : 3; };
struct Flags5d0 { u8 : 4; u8 b3 : 1; u8 : 3; };
struct Global { char pad0[0xe4]; u8 ve4; };
extern struct Global *sda13_m62a8;
}
struct Actc5_AwakenDead : Activity {
    virtual ~Actc5_AwakenDead();
    virtual void Update();       /* 80259818 */
    virtual void AnimEnded();    /* 80259ad0 */
};
Actc5_AwakenDead::~Actc5_AwakenDead() {
    owner->flags5d0.b4 = 0;
    owner->flags235.b4 = 0;
    sda13_m62a8->ve4 = 0;
}
