/* Ent_HEAT_HAZE_EFFECT_Trigger @ 8022d668  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x18 of the class table 8033b520 (Ent_HEAT_HAZE_EFFECT). */
#include "match/ctx.h"
struct Ent_HEAT_HAZE_EFFECT { char p0[0x14]; bool on; };
extern "C" void Trigger__20Ent_HEAT_HAZE_EFFECTFP15EntityInterface(Ent_HEAT_HAZE_EFFECT *self) { self->on = !self->on; }

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_HEAT_HAZE_EFFECT, AT(Ent_HEAT_HAZE_EFFECT, on, Shared_Ent_HEAT_HAZE_EFFECT, on));
