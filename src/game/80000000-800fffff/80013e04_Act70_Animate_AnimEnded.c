/* AnimEnded__13Act70_AnimateFv @ 80013e04  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803117a0. */
/* Field names: anim_speed: AnimPlayer +0xbc in the character */
#include "match/ctx.h"

typedef struct {
    char p0[0x19c];
    f32 anim_speed;
} Object_x4_80013e04;
typedef struct {
    u8 : 1;
    u8 x0_1 : 1;
    u8 x0_2 : 1;
    char p1[0x3];
    Object_x4_80013e04 *x4;
} Object_80013e04;

void AnimEnded__13Act70_AnimateFv(Object_80013e04 *p) {
    p->x4->anim_speed = 0.0f;
    p->x0_2 = 1;
    p->x0_1 = 1;
}
