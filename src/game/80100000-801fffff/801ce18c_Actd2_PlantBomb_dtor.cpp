/* Actd2_PlantBomb_dtor @ 801ce18c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B */
/* Class table 8032fe88: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Actd2_PlantBomb : Activity {
    virtual ~Actd2_PlantBomb();
    virtual void Update();       /* 801ce1e4 */
    virtual void AnimEnded();    /* 801ce7e4 */
};
Actd2_PlantBomb::~Actd2_PlantBomb() {
    owner->flags5d0.b3 = 0;
}
