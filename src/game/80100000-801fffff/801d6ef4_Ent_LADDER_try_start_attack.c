/* 801d6ef4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_try_start_attack; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p0[0x18]; float travel_y; } P;
typedef struct Skeleton { char p0[0x4b0]; P *ladder_ascend_clip; char p4b4[0x10]; P *ladder_descend_clip; } Skeleton;
typedef struct X X;
extern u8 Ent_LADDER_is_attacking(X *, Character *);
static inline u8 busy(Character *a) {
    u8 r = 0;
    if (a->flags56c.b7 || a->flags56c.b5) r = 1;
    return r;
}
u8 Ent_LADDER_try_start_attack(X *x, Character *a, Character *b, u8 flag) {
    u8 ok;
    if (busy(a)) goto fail;
    if (!busy(b)) {
        if (!Ent_LADDER_is_attacking(x, b)) goto fail;
    }
    ok = 0;
    if (flag) {
        float t = a->height + a->anim.skeleton->ladder_ascend_clip->travel_y;
        if (t + a->pos.y >= b->pos.y) ok = 1;
    } else {
        if (a->anim.skeleton->ladder_descend_clip->travel_y + a->pos.y <= b->pos.y + b->height) ok = 1;
    }
    if (!ok) goto fail;
    a->flags56c.b7 = 1;
    if (flag) a->flags56d.b0 = 1;
    else a->flags56d.b1 = 1;
    return 1;
fail:
    return 0;
}
