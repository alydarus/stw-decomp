/* as_effects_managers.h - the classes of effects_managers.h under the names Shared_SpriteEffectsManager ..., for a source that has to keep a struct
 * of its own. Included at the END of such a source, followed by the comparison with the shared layout (SAME_LAYOUT, include/shared/as_shared.h). */
#ifndef MATCH_AS_EFFECTS_MANAGERS_H
#define MATCH_AS_EFFECTS_MANAGERS_H

#include "include/shared/as_shared.h"
#define EffectPool Shared_EffectPool
#define EffectsManager Shared_EffectsManager
#define SpriteEffect Shared_SpriteEffect
#define SpriteEffectsManager Shared_SpriteEffectsManager
#include "match/effects_managers.h"
#undef EffectPool
#undef EffectsManager
#undef SpriteEffect
#undef SpriteEffectsManager

#endif
