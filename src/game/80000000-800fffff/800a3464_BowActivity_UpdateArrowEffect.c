/* 800a3464 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BowActivity_UpdateArrowEffect */
/* Character fields from character_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in
 * hand (cleared after the shot). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct PlayerProgress { char p[8]; float flaming_arrows; } PlayerProgress;
typedef struct P { ActivityData base; } P;
extern u8 PlayerProgress_HasArrowEffect(PlayerProgress *);
extern void PlayerProgress_StartArrowEffect(PlayerProgress *, Character *);
extern void PlayerProgress_StopArrowEffect(PlayerProgress *);
static inline void body(P *p, u8 f) {
    u8 r;
    if (p->base.owner->loaded == 8) {
        u8 t = f;
        if (p->base.owner->progress != 0) {
            { float z = 0.0f; if (p->base.owner->progress->flaming_arrows != z) t = 1; }
        }
        if (t) f = 1;
    }
    r = PlayerProgress_HasArrowEffect(p->base.owner->progress);
    if (f && !r) PlayerProgress_StartArrowEffect(p->base.owner->progress, p->base.owner);
    else if (!f && r) PlayerProgress_StopArrowEffect(p->base.owner->progress);
}
void BowActivity_UpdateArrowEffect(P *p) {
    if (p->base.owner != 0 && p->base.owner->char_type == 0) {
        body(p, 0);
    }
}
