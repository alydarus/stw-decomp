/* fn_80238a68 @ 80238a68  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: GPT-6.1 Sol) */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

typedef struct {
    char p00[0x18];
    f32 x18;
} J;

typedef struct {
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
} S;

typedef struct {
    char p000[0x184];
    f32 x184;
    S *skeleton;
} E;

typedef struct {
    char p00[0x58];
    f32 x58;
    char p5c[0x68 - 0x5c];
    f32 x68;
} C;

typedef struct {
    char p00[0x04];
    E *x04;
    char p08[0x10 - 0x08];
    C *x10;
    char p14[0x20 - 0x14];
    f32 x20;
} O;

extern f32 fn_80012ad0(f32 *);

void fn_80238a68(O *o, u8 flag, f32 target) {
    f32 a = 0.0f;
    f32 b = 0.0f;
    f32 diff;
    E *e;
    J *r;
    J *l;
    f32 ratio;
    u32 n;
    f32 total;

    if (flag) {
        e = o->x04;
        r = e->skeleton->x4b0;
        l = e->skeleton->x4b4;
        a = ((e->x184 * (l->x18 + r->x18)) / 2.0f);

        e = o->x04;
        r = e->skeleton->x49c;
        l = e->skeleton->x4a0;
        b = ((e->x184 * (l->x18 + r->x18)) / 2.0f);

        diff = (o->x10->x68 - b) - target;
    } else {
        e = o->x04;
        r = e->skeleton->x4c4;
        l = e->skeleton->x4c8;
        a = ((e->x184 * (l->x18 + r->x18)) / 2.0f);
        a = fn_80012ad0(&a);

        e = o->x04;
        r = e->skeleton->x48c;
        l = e->skeleton->x490;
        b = ((e->x184 * (l->x18 + r->x18)) / 2.0f);
        b = fn_80012ad0(&b);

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
