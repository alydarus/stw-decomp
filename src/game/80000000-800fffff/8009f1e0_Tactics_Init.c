/* Tactics_Init @ 8009f1e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Health (health_generated.h): the character constructor 8003fa74 hands its Health to the owner here. */
#include "match/ctx.h"
#include "include/shared/character.h"

void Tactics_Clear(Health *);

void Tactics_Init(Health *health, Character *owner) {
    if (owner != 0) {
        health->owner = owner;
        Tactics_Clear(health);
        health->char_type = health->owner->char_type;
    }
}
