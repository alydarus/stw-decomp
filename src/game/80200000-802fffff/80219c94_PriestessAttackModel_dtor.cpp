/* PriestessAttackModel_dtor @ 80219c94  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor of a class derived from Entry_800640a4 (vtable pointer at +8, see match/entry_dtor.h):
 * stores its own vtable 0x80339948, runs the inlined Entry and Item destructors and frees the block when the
 * flag is positive. */
#define EFFECT_MODEL_DTOR_IN_PLACE
#include "match/effect_model.h"

struct PriestessAttackModel : StaticModelInstance {
    PriestessAttackModel();
    virtual ~PriestessAttackModel();
};
PriestessAttackModel::~PriestessAttackModel() {}
