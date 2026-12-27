/* AresFireSprite_dtor @ 80263de8  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Destructor that 80263d84 runs over the 0x200 sprites of a SpriteEffect. */
/* Deleting destructor of a class derived from Entry_800640a4 (vtable pointer at +8, see match/entry_dtor.h):
 * stores its own vtable 0x8033E244, runs the inlined Entry and Item destructors and frees the block when the
 * flag is positive. */
#define EFFECT_MODEL_DTOR_IN_PLACE
#include "match/effect_model.h"

struct AresFireSprite : StaticModelInstance {
    AresFireSprite();
    virtual ~AresFireSprite();
};
AresFireSprite::~AresFireSprite() {}
