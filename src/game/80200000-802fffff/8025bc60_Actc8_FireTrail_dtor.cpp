/* Actc8_FireTrail_dtor @ 8025bc60  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim23:2) - worker B */
/* Class table 8033df68: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
extern "C" {
/* constructor-like, see 8025afa0; field names are address names */
struct Flags5d0 { u8 : 4; u8 b3 : 1; u8 : 3; };
struct Global { char pad0[0xf0]; u8 vf0; char padf1[0xb]; u8 vfc; };
extern struct Global *sda13_m62a8;
}
struct Actc8_FireTrail : Activity {
    virtual ~Actc8_FireTrail();
    virtual void Update();       /* 8025bcc8 */
    virtual void AnimEnded();    /* 8025be64 */
};
Actc8_FireTrail::~Actc8_FireTrail() {
    sda13_m62a8->vfc = 0;
    sda13_m62a8->vf0 = 0;
    owner->flags5d0.b4 = 0;
}
