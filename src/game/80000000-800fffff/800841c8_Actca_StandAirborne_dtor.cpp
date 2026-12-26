/* Actca_StandAirborne_dtor @ 800841c8  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
/* Class table 803181f8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Actca_StandAirborne : Activity {
    virtual ~Actca_StandAirborne();
    virtual void Update();       /* 8008420c */
    virtual void AnimEnded();    /* 80084370 */
};
Actca_StandAirborne::~Actca_StandAirborne() {}
