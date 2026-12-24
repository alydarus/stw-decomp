/* fn8028738ca @ 8028738c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
/* Activity step (owner at +4): for animation id 0 it sets the owner's anim_time (0x198) and anim_frame (0x194) and calls
   800abb38 with the embedded animation player (0xe0) as both arguments; field names from include/include/character_generated.h. */
#include "match/ctx.h"

typedef struct AnimPlayer { u8 b[0xa8]; } AnimPlayer;
typedef struct Character {
    u8 pad0[0xe0];
    AnimPlayer anim;
    u8 pad188[0x194 - 0x188];
    int anim_frame;
    f32 anim_time;
    u8 pad19c[0x1ac - 0x19c];
    int anim_id;
} Character;
typedef struct Act { int x0; Character *owner; } Act;
extern const f32 sda2_m2bcc;
void MatrixBlock_StartClip(AnimPlayer *a, AnimPlayer *b);

void fn_8028738c(Act *p) {
    Character *o = p->owner;
    switch (o->anim_id) {
    case 0:
        o->anim_time = sda2_m2bcc;
        o->anim_frame = 0;
        MatrixBlock_StartClip(&o->anim, &o->anim);
        break;
    }
}
