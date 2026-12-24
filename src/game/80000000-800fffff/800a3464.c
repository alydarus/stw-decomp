/* 800a3464 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
/* Character fields from character_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in
 * hand (cleared after the shot). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct X { char p[8]; float flaming_arrows; } X;
typedef struct O { char p[0xbc]; X *progress; char pc0[4]; int char_type; char pc8[0x5cc - 0xc8]; int loaded_missile; } O;
typedef struct P { int x0; O *owner; } P;
extern u8 PlayerProgress_HasArrowEffect(X *);
extern void PlayerProgress_StartArrowEffect(X *, O *);
extern void PlayerProgress_StopArrowEffect(X *);
static inline void body(P *p, u8 f) {
    u8 r;
    if (p->owner->loaded_missile == 8) {
        u8 t = f;
        if (p->owner->progress != 0) {
            { float z = 0.0f; if (p->owner->progress->flaming_arrows != z) t = 1; }
        }
        if (t) f = 1;
    }
    r = PlayerProgress_HasArrowEffect(p->owner->progress);
    if (f && !r) PlayerProgress_StartArrowEffect(p->owner->progress, p->owner);
    else if (!f && r) PlayerProgress_StopArrowEffect(p->owner->progress);
}
void fn_800a3464(P *p) {
    if (p->owner != 0 && p->owner->char_type == 0) {
        body(p, 0);
    }
}
