/* Character_FinishDeath @ 80046ad0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: marks the character dead (flags233.b3), fires its death trigger once and clears loaded; called by the last clip of every kind of
   death. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
void Entity_trigger_target_as_self(Character *);
void Character_FinishDeath(Character *c) {
    if (!c->flags233.b3) c->flags233.b3 = 1;
    if (c->death_trigger_pending != 0) {
        c->death_trigger_pending = 0;
        Entity_trigger_target_as_self(c);
    }
    c->loaded = 0;
}
