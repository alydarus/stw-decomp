/* 80023b50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_SetState2; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Health.attack_state (+0x310 +0x38) */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
struct OwnActivity {
    ActivityData base; char p10[0x18 - 0x10];
    Character *victim;
    Character *Victim() const { return victim; }
};
struct Game { char p0[0x750]; u16 hits; char p752; u8 hit : 1; };
extern "C" {
extern Game D_80448bc0;
extern Character *sda_m7708;        /* the player */
void ScoreCounters_AddEvent(char *, int);
void CombatActivity_SetState2(OwnActivity *a);
}
void CombatActivity_SetState2(OwnActivity *a) {
    a->base.flags.half.f6 = 2;
    if (a->base.owner->anim.clip_id == 0x40 || a->base.owner->anim.clip_id == 0x4b) a->base.owner->health.attack_state = 0;
    else a->base.owner->health.attack_state = 2;
    if (a->Victim() == sda_m7708) {
        D_80448bc0.hit = 1;
        D_80448bc0.hits++;
        ScoreCounters_AddEvent(((char *)a->victim->progress) + 0x108, 6);
    }
}
