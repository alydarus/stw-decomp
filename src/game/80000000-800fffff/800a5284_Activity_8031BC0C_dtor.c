/* 800a5284 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8031BC0C_dtor */
/* Character fields from character_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in
 * hand (cleared after the shot). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 5; } B;
typedef struct PlayerProgress { B b0; B b1; } PlayerProgress;
typedef struct { ActivityData base; char x10[4]; } O;
extern char D_8031bc0c[], D_8031bc48[];
extern void Character_PutAwayBow(Character *);
extern void Release__8AnimHoldFP9Character(void *, Character *);
extern void PlayerProgress_EndSlowMotion(PlayerProgress *);
extern u8 PlayerProgress_HasArrowEffect(PlayerProgress *);
extern void PlayerProgress_StopArrowEffect(PlayerProgress *);
extern void __dt__8ActivityFv(O *, int);
static inline u8 take(PlayerProgress *q) {
    u8 r = q->b1.c != 0;
    q->b1.c = 0;
    return r;
}
static inline void base(O *o) {
    if (o) {
        o->base.vtbl = D_8031bc48;
        if (o->base.owner && o->base.owner->char_type == 0 && PlayerProgress_HasArrowEffect(o->base.owner->progress)) {
            if (!take(o->base.owner->progress)) PlayerProgress_StopArrowEffect(o->base.owner->progress);
        }
        __dt__8ActivityFv(o, 0);
    }
}
O *Activity_8031BC0C_dtor(O *o) {
    if (o) {
        o->base.vtbl = D_8031bc0c;
        Character_PutAwayBow(o->base.owner);
        o->base.owner->loaded = 0;
        o->base.owner->progress->b0.b = 0;
        Release__8AnimHoldFP9Character(o->x10, o->base.owner);
        PlayerProgress_EndSlowMotion(o->base.owner->progress);
        base(o);
    }
    return o;
}
