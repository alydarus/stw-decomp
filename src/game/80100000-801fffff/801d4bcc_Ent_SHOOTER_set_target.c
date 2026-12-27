/* Ent_SHOOTER_set_target @ 801d4bcc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   shooter: the ET_SHOOTER object; 801d4a80 (reached from its slots +0x1c..+0x28) registers it with a killzone at +0xc of a link.
   target / time / weight: the arguments a listener of the same link gets instead (801d388c, 801d4394, 801d45fc). */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    char p0[0x40];
    Character *target;
    char p44[4];
    f32 weight;
    f32 *time;
} Ent_SHOOTER;

extern void Entity_add_to_update_list(Ent_SHOOTER *shooter);

void Ent_SHOOTER_set_target(Ent_SHOOTER *shooter, Character *target, f32 *time, f32 weight) {
    shooter->target = target;
    shooter->weight = weight;
    shooter->time = time;
    Entity_add_to_update_list(shooter);
}
