/* Ent_USE_PACKAGE_SetRemainingFromAnimation @ 801bf348  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives skeleton, anim_time, anim_rate and anim_id. skeleton_generated.h
   puts anim_data at +0xc. 801bebd4 state 3 calls here for the remaining time and tests duration_set. */
#include "match/ctx.h"
#include "include/shared/character.h"

/* GC 801bf348..801bf364 indexes anim_data without a bounds check. GC 801bf368 reads +8. */
typedef struct {
    char p0[8];
    f32 x8;
} R801bf348;

struct Skeleton {
    char p0[0xc];
    R801bf348 *anim_data[0x184];
};


typedef struct {
    char p0[0x48];
    f32 remaining;
    u8 use_animation;
    u8 duration_set;
} Ent_USE_PACKAGE;

void Ent_USE_PACKAGE_SetRemainingFromAnimation(Ent_USE_PACKAGE *package, Character *who) {
    package->remaining = (who->anim.skeleton->anim_data[who->anim.clip_id]->x8 - who->anim.time) / who->anim.speed;
    package->duration_set = 1;
}
