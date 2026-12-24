/* 801d6ef4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_try_start_attack; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct { char p0[0x18]; float x18; } P;
typedef struct { char p0[0x4b0]; P *x4b0; char p4b4[0x10]; P *x4c4; } Q;
typedef struct { char p0[0x18]; float pos_y; char p1c[0xac - 0x1c]; float xac; char pb0[0x188 - 0xb0]; Q *skeleton; char p18c[0x56c - 0x18c]; F8 mount; F8 x56d; } A;
typedef struct X X;
extern u8 Ent_LADDER_is_attacking(X *, A *);
static inline u8 busy(A *a) {
    u8 r = 0;
    if (a->mount.h || a->mount.f) r = 1;
    return r;
}
u8 Ent_LADDER_try_start_attack(X *x, A *a, A *b, u8 flag) {
    u8 ok;
    if (busy(a)) goto fail;
    if (!busy(b)) {
        if (!Ent_LADDER_is_attacking(x, b)) goto fail;
    }
    ok = 0;
    if (flag) {
        float t = a->xac + a->skeleton->x4b0->x18;
        if (t + a->pos_y >= b->pos_y) ok = 1;
    } else {
        if (a->skeleton->x4c4->x18 + a->pos_y <= b->pos_y + b->xac) ok = 1;
    }
    if (!ok) goto fail;
    a->mount.h = 1;
    if (flag) a->x56d.a = 1;
    else a->x56d.b = 1;
    return 1;
fail:
    return 0;
}
