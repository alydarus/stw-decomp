/* Act3b_LadderClimb_SetStepRatio @ 80238a68  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: GPT-6.1 Sol) */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
#include "include/shared/character.h"

typedef struct {
    char p00[0x18];
    f32 x18;
} J;

typedef struct Skeleton {
    char p000[0x48c];
    J *x48c;
    J *x490;
    char p494[0x49c - 0x494];
    J *x49c;
    J *x4a0;
    char p4a4[0x4b0 - 0x4a4];
    J *x4b0;
    J *x4b4;
    char p4b8[0x4c4 - 0x4b8];
    J *x4c4;
    J *x4c8;
} Skeleton;


typedef struct {
    char p00[0x58];
    f32 x58;
    char p5c[0x68 - 0x5c];
    f32 x68;
} C;

typedef struct {
    ActivityData base;
    C *x10;
    char p14[0x20 - 0x14];
    f32 x20;
} O;

extern f32 fabsf_ptr(f32 *);

void Act3b_LadderClimb_SetStepRatio(O *o, u8 flag, f32 target) {
    f32 a = 0.0f;
    f32 b = 0.0f;
    f32 diff;
    Character *e;
    J *r;
    J *l;
    f32 ratio;
    u32 n;
    f32 total;

    if (flag) {
        e = o->base.owner;
        r = e->anim.skeleton->x4b0;
        l = e->anim.skeleton->x4b4;
        a = ((e->anim.scale * (l->x18 + r->x18)) / 2.0f);

        e = o->base.owner;
        r = e->anim.skeleton->x49c;
        l = e->anim.skeleton->x4a0;
        b = ((e->anim.scale * (l->x18 + r->x18)) / 2.0f);

        diff = (o->x10->x68 - b) - target;
    } else {
        e = o->base.owner;
        r = e->anim.skeleton->x4c4;
        l = e->anim.skeleton->x4c8;
        a = ((e->anim.scale * (l->x18 + r->x18)) / 2.0f);
        a = fabsf_ptr(&a);

        e = o->base.owner;
        r = e->anim.skeleton->x48c;
        l = e->anim.skeleton->x490;
        b = ((e->anim.scale * (l->x18 + r->x18)) / 2.0f);
        b = fabsf_ptr(&b);

        diff = target - (b + o->x10->x58);
    }

    ratio = diff / a;
    n = rnd(ratio);

    total = (f32)n * a;
    if (total > 0.01f) {
        o->x20 = diff / total;
    } else {
        o->x20 = 1.0f;
    }
}
