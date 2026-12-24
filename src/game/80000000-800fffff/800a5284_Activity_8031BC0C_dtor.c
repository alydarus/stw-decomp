/* 800a5284 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8031BC0C_dtor */
/* Character fields from character_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in
 * hand (cleared after the shot). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 5; } B;
typedef struct { B b0; B b1; } Q;
typedef struct { char p[0xbc]; Q *progress; char pc0[4]; int char_type; char pc8[0x5cc - 0xc8]; int loaded_missile; } P;
typedef struct { char p[4]; P *owner; char p8[4]; void *xc; char x10[4]; } O;
extern char D_8031bc0c[], D_8031bc48[];
extern void Character_PutAwayBow(P *);
extern void Release__8AnimHoldFP9Character(void *, P *);
extern void PlayerProgress_EndSlowMotion(Q *);
extern u8 PlayerProgress_HasArrowEffect(Q *);
extern void PlayerProgress_StopArrowEffect(Q *);
extern void __dt__8ActivityFv(O *, int);
static inline u8 take(Q *q) {
    u8 r = q->b1.c != 0;
    q->b1.c = 0;
    return r;
}
static inline void base(O *o) {
    if (o) {
        o->xc = D_8031bc48;
        if (o->owner && o->owner->char_type == 0 && PlayerProgress_HasArrowEffect(o->owner->progress)) {
            if (!take(o->owner->progress)) PlayerProgress_StopArrowEffect(o->owner->progress);
        }
        __dt__8ActivityFv(o, 0);
    }
}
O *Activity_8031BC0C_dtor(O *o) {
    if (o) {
        o->xc = D_8031bc0c;
        Character_PutAwayBow(o->owner);
        o->owner->loaded_missile = 0;
        o->owner->progress->b0.b = 0;
        Release__8AnimHoldFP9Character(o->x10, o->owner);
        PlayerProgress_EndSlowMotion(o->owner->progress);
        base(o);
    }
    return o;
}
