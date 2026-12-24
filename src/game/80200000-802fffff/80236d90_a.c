/* a @ 80236d90  EXACT GC/2.7 -O4,s -relax_pointers -str pool (sm-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
/* S is a character: +0x1ac is the animation id, and 0x184 (the number of animation ids) means "none"
   (CONTRIBUTING.md, animation id ruling). Other names are address names; v14 is a signed speed or input. */
struct T { ActivityData base; char p10[0x14 - 0x10]; float v14; char pad18[0x2c]; int dir; };
void fn_80238a68(struct T *, int, float);
int fn_80236f28(struct T *, float, int);
int fn_802370a0(struct T *, float, int);
u8 IsEither__13MotionCheckerFi(struct T *, int);
void fn_80238c34(struct T *, int, int, float);
int fn_80236d90(struct T *t, float dt) {
    int anim = 0x184;
    if (t->v14 > 0.00001f && !((WHOLE_BYTE(t->base.owner->flags56d) >> 7) & 1)) {
        if (t->dir != 1) { fn_80238a68(t, 1, dt); t->dir = 1; }
        anim = fn_80236f28(t, dt, t->base.owner->anim.clip_id);
    } else if (t->v14 < -0.00001f && !((WHOLE_BYTE(t->base.owner->flags56d) >> 6) & 1)) {
        if (t->dir != -1) { fn_80238a68(t, 0, dt); t->dir = -1; }
        anim = fn_802370a0(t, dt, t->base.owner->anim.clip_id);
    }
    if (IsEither__13MotionCheckerFi(t, anim)) fn_80238c34(t, t->dir == 1, anim, dt);
    return anim;
}
