/* FUN_80287a3c @ 80287a3c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Activity step (owner at +4): sets the owner's anim_time (0x198) to 0 and anim_frame (0x194) to 0 and calls 800abb38
   with the embedded animation player (0xe0) as both arguments, like 8028738c; names from character_generated.h. */
#include "match/ctx.h"

typedef struct AnimPlayer { u8 b[0xa8]; } AnimPlayer;
typedef struct Character {
    u8 pad0[0xe0];
    AnimPlayer anim;
    u8 pad188[0x194 - 0x188];
    int anim_frame;
    f32 anim_time;
} Character;
typedef struct Act { int x0; Character *owner; } Act;
void MatrixBlock_StartClip(AnimPlayer *a, AnimPlayer *b);

void fn_80287a3c(Act *p) {
    Character *o = p->owner;
    o->anim_time = 0.0f;
    o->anim_frame = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
