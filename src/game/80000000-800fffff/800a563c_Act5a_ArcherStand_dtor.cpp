/* Act5a_ArcherStand_dtor @ 800a563c  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488) */
/* Class table 8031bbf8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act5a_ArcherStand : Activity {
    virtual ~Act5a_ArcherStand();
    virtual void Update();       /* 800a551c */
    virtual void AnimEnded();    /* 800a5544 */
};
Act5a_ArcherStand::~Act5a_ArcherStand() {
    owner->flags236.b5 = 0;
}
