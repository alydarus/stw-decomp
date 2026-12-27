/* SpriteEffectsManager_HasFreePickupEffect @ 8019676c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* pickup (+0x1f64): 80192a3c builds it as effect type 5, which 80193aec names "pickup"; the debug overlay
   8019ad50 prints its counts as "Pickups", and its loader 801a181c is in "pickup_effects.cpp".
   used and capacity are the two values it prints for this pool as "Pickups : %d of %d". */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef struct {
    char p0[4];
    s32 capacity;
    char p8[4];
    s32 used;
} PickupPool;
typedef struct {
    char p0[SPRITE_EFFECTS_AT(0x1f64)];
    PickupPool *pickup;
} SpriteEffectsManager;
s32 SpriteEffectsManager_HasFreePickupEffect(SpriteEffectsManager *table) {
    PickupPool *pool = table->pickup;
    if (pool != 0) return pool->used < pool->capacity;
    return 0;
}
