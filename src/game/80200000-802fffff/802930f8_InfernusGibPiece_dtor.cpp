/* InfernusGibPiece_dtor @ 802930f8  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor of an object whose vtable sits at +8 (same shape as 80290e7c): vtable 8034256c, then the two
   inlined base destructors (vtables 80316cd0 and 80316cc4), each with its own null test; freed (80268d78) when del > 0. */
#define EFFECT_MODEL_DTOR_IN_PLACE
#include "match/effect_model.h"

struct InfernusGibPiece : StaticModelInstance {
    InfernusGibPiece();
    virtual ~InfernusGibPiece();
};
InfernusGibPiece::~InfernusGibPiece() {}
