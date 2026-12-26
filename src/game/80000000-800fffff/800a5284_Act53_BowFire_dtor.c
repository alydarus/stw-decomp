/* 800a5284 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act53_BowFire_dtor */
/* Character fields from character_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in
 * hand (cleared after the shot). */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/player_progress.h"
typedef unsigned char u8;
typedef struct { ActivityData base; char anim_hold[4]; } O;
extern char __vt__13Act53_BowFire[], __vt__2M1[];
extern void Character_PutAwayBow(Character *);
extern void Release__8AnimHoldFP9Character(void *, Character *);
extern void PlayerProgress_EndSlowMotion(PlayerProgress *);
extern u8 PlayerProgress_HasArrowEffect(PlayerProgress *);
extern void PlayerProgress_StopArrowEffect(PlayerProgress *);
extern void __dt__8ActivityFv(O *, int);
static inline u8 take(PlayerProgress *q) {
    u8 r = q->x1.b2 != 0;
    q->x1.b2 = 0;
    return r;
}
static inline void base(O *o) {
    if (o) {
        o->base.vtbl = __vt__2M1;
        if (o->base.owner && o->base.owner->char_type == 0 && PlayerProgress_HasArrowEffect(o->base.owner->progress)) {
            if (!take(o->base.owner->progress)) PlayerProgress_StopArrowEffect(o->base.owner->progress);
        }
        __dt__8ActivityFv(o, 0);
    }
}
O *Act53_BowFire_dtor(O *o) {
    if (o) {
        o->base.vtbl = __vt__13Act53_BowFire;
        Character_PutAwayBow(o->base.owner);
        o->base.owner->loaded = 0;
        o->base.owner->progress->x0.b1 = 0;
        Release__8AnimHoldFP9Character(o->anim_hold, o->base.owner);
        PlayerProgress_EndSlowMotion(o->base.owner->progress);
        base(o);
    }
    return o;
}
