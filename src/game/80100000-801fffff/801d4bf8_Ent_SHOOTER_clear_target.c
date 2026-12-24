/* Ent_SHOOTER_clear_target @ 801d4bf8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   shooter: the ET_SHOOTER object; 801d4a80 (reached from its slots +0x1c..+0x28) registers it with a killzone at +0xc of a link.
   target: +0x40, written by 801d4bcc. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    char p0[0x40];
    Character *target;
} Ent_SHOOTER;

extern void Entity_remove_from_update_list(Ent_SHOOTER *shooter);

void Ent_SHOOTER_clear_target(Ent_SHOOTER *shooter) {
    shooter->target = 0;
    Entity_remove_from_update_list(shooter);
}
