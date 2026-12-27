/* SejanusShieldRing_dtor @ 8023bcfc  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor of a class derived from Entry_800640a4 (vtable pointer at +8, see match/entry_dtor.h):
 * stores its own vtable 0x8033D278, runs the inlined Entry and Item destructors and frees the block when the
 * flag is positive. */
#define EFFECT_MODEL_DTOR_IN_PLACE
#include "match/effect_model.h"

struct SejanusShieldRing : StaticModelInstance {
    SejanusShieldRing();
    virtual ~SejanusShieldRing();
};
SejanusShieldRing::~SejanusShieldRing() {}
