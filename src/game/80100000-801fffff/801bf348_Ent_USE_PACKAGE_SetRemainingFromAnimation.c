/* Ent_USE_PACKAGE_SetRemainingFromAnimation @ 801bf348  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives skeleton, anim_time, anim_rate and anim_id. skeleton_generated.h
   puts anim_data at +0xc. 801bebd4 state 3 calls here for the remaining time and tests duration_set. */
#include "match/ctx.h"

/* GC 801bf348..801bf364 indexes anim_data without a bounds check. GC 801bf368 reads +8. */
typedef struct {
    char p0[8];
    f32 x8;
} R801bf348;

typedef struct {
    char p0[0xc];
    R801bf348 *anim_data[0x184];
} Skeleton;

typedef struct {
    char p0[0x188];
    Skeleton *skeleton;
    char p18c[0x198 - 0x18c];
    f32 anim_time;
    f32 anim_rate;
    char p1a0[0x1ac - 0x1a0];
    int anim_id;
} Character;

typedef struct {
    char p0[0x48];
    f32 remaining;
    u8 use_animation;
    u8 duration_set;
} Ent_USE_PACKAGE;

void Ent_USE_PACKAGE_SetRemainingFromAnimation(Ent_USE_PACKAGE *package, Character *who) {
    package->remaining = (who->skeleton->anim_data[who->anim_id]->x8 - who->anim_time) / who->anim_rate;
    package->duration_set = 1;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, anim_time, Shared_Character, anim.time) && AT(Character, anim_rate, Shared_Character, anim.speed) &&
    AT(Character, anim_id, Shared_Character, anim.clip_id));
