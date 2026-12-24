/* 800a36a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_BowStance_Update */
/* Character fields from character_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in
 * hand (cleared after the shot). */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[8]; float flaming_arrows; } Q;
typedef struct { char p[0xbc]; Q *progress; char pc0[4]; int char_type; char pc8[0x5cc - 0xc8]; int loaded_missile; } O;
typedef struct { int a; O *owner; } T;
typedef struct { char p[0xa9]; u8 xa9; } G871c;
extern G871c D_803a871c;
void PlayerProgress_StartArrowEffect(Q *, O *);
u8 PlayerProgress_HasArrowEffect(Q *);
void PlayerProgress_StopArrowEffect(Q *);
static inline void body(T *p, u8 f) {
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
void Activity_BowStance_Update(T *p) {
    D_803a871c.xa9 = 1;
    if (p->owner != 0 && p->owner->char_type == 0) {
        body(p, 0);
    }
}
