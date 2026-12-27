/* 800a5284 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act53_BowFire_dtor */
/* Character fields from character_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in
 * hand (cleared after the shot). */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/player_progress.h"
typedef unsigned char u8;
struct AnimHold {
    void *clip;
    void Release(Character *);    /* 0x8003b3bc */
};
extern "C" {
void Character_PutAwayBow(Character *);
void Release__8AnimHoldFP9Character(void *, Character *);
void PlayerProgress_EndSlowMotion(PlayerProgress *);
u8 PlayerProgress_HasArrowEffect(PlayerProgress *);
void PlayerProgress_StopArrowEffect(PlayerProgress *);
}
static inline u8 take(PlayerProgress *q) {
    u8 r = q->x1.b2 != 0;
    q->x1.b2 = 0;
    return r;
}
struct Mid_8031bc48 : Activity {    /* 0x800a33bc */
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    virtual ~Mid_8031bc48() {
        if (owner && owner->char_type == 0 && PlayerProgress_HasArrowEffect(owner->progress)) {
            if (!take(owner->progress)) PlayerProgress_StopArrowEffect(owner->progress);
        }
    }
};
struct Act53_BowFire : Mid_8031bc48 {
    char anim_hold[4];
    virtual ~Act53_BowFire();    /* first: the compiler writes the class table with this source */
    virtual void Update();
    virtual void AnimEnded();
};
Act53_BowFire::~Act53_BowFire() {
    Character_PutAwayBow(owner);
    owner->loaded = 0;
    owner->progress->x0.b1 = 0;
    Release__8AnimHoldFP9Character(anim_hold, owner);
    PlayerProgress_EndSlowMotion(owner->progress);
}
