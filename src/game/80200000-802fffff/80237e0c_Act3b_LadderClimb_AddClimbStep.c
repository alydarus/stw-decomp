/* 80237e0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_AddClimbStep */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[8]; float x8; char q[0x18 - 0xc]; float x18; char r[0x38 - 0x1c]; float x38; float x3c; } E;
typedef struct Skeleton { char p[0xc]; E *e[1]; } Skeleton;
typedef struct { ActivityData base; char p10[0x20 - 0x10]; float x20; float x24; } O;
extern float D_80360434[];
extern u8 Act3b_LadderClimb_IsGettingOffTop(O *);
void Act3b_LadderClimb_AddClimbStep(O *o, V3 *out) {
    Character *p = o->base.owner;
    E *e = p->anim.skeleton->e[p->anim.clip_id];
    float h = e->x18 * p->anim.scale;
    float w = e->x8;
    u8 ok = 1;
    if (Act3b_LadderClimb_IsGettingOffTop(o) && o->base.owner->anim.time >= e->x38) {
        h = o->base.owner->anim.scale * e->x3c;
        ok = 0;
        out->y = o->x24 - h;
    }
    if (ok) {
        float k = h / w;
        float t = k * D_80360434[1];
        float m = t * o->x20;
        out->y += m - t;
    }
}
