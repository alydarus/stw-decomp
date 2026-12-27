/* 80258dac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc5_AwakenDead_ctor */
#include "match/ares.h"
/* character types that a call wakes */
typedef struct Types3 { int type[3]; } Types3;
typedef struct Types6 { int type[6]; } Types6;
typedef struct World { char p0[0x124]; AresFires fires; } World;    /* the effects of the level; Ares has the pool at +0x124 */
extern char D_80311958[], __vt__16Actc5_AwakenDead[];
Types3 D_8033dd4c[6] = { { { 4, 28, 3 } }, { { 5, 3, 2 } }, { { 42, 77, 3 } }, { { 43, 3, 2 } }, { { 7, 3, 4 } }, { { 41, 41, 4 } } };
extern Types6 D_8033dd94[];
extern Ares *sda_m62a8;
extern World *sda_m69c0;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern int AresFires_Start(AresFires *, int, f32, Character *);
extern int Actc5_AwakenDead_ReviveBodies(Actc5_AwakenDead *, int, f32);
inline static void init0(Actc5_AwakenDead *s, Character *o, int z, int one)
{
    u16 *h = (u16 *)s;
    s->base.vtbl = D_80311958;
    *h = __rlwimi(*h, z, 13, 18, 18);
    *h = __rlwimi(*h, z, 12, 19, 19);
    *h = __rlwimi(*h, one, 11, 20, 20);
    *h = __rlwimi(*h, z, 10, 21, 21);
    *h = __rlwimi(*h, z, 4, 27, 27);
    s->base.owner = o;
}
inline static void play(Character *a, int s, f32 t, f32 r, u8 loop)
{
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = s;
    a->anim.time = t;
    a->anim.speed = r;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        {
            f32 d = 0.05f * (f32)a->anim.loop_end_frame;
            a->anim.loop_length = d - a->anim.loop_start;
        }
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
/* [FP-NEARFIN15] two indexed byte stores per pass: one 12-byte array indexed c and c + 6 through a short index (separate members share s + c and store with displacements) */
#define CLEAR(s) { signed char c; for (c = 0; c < 6; c++) { (s)->used[(short)c] = 0; (s)->used[(short)c + 6] = 0; } }
#define NA(d) d = D_8033dd4c[sda_m62a8->next_set3].type; if (++sda_m62a8->next_set3 > 6) sda_m62a8->next_set3 = 0
#define NB(d) d = D_8033dd94[sda_m62a8->next_set6].type; if (++sda_m62a8->next_set6 > 6) sda_m62a8->next_set6 = 0
inline static void ensure(Ares *g)
{
    if (g->effect0.fire == -1) {
        g->effect0.fire = AresFires_Start(&sda_m69c0->fires, 1, -1.0f, g->leader);
        g->effect0.frames = 0;
    }
    g->effect0.on = 1;
}
Actc5_AwakenDead *Actc5_AwakenDead_ctor(Actc5_AwakenDead *s, Character *o, Character *t, s16 n, f32 unused)
{
    init0(s, o, 0, 1);
    s->base.id = 0xc5;
    s->base.vtbl = __vt__16Actc5_AwakenDead;
    s->target = 0;
    s->target = t;
    if (t)
        s->target_uid = t->uid;
    CLEAR(s);
    if (n <= 3) {
        NA(s->types_a);
        s->types_b = 0;
        s->count_a = 3;
        s->count_b = 0;
    } else if (n <= 6) {
        NB(s->types_a);
        s->count_a = 6;
        s->types_b = 0;
        s->count_b = 0;
    } else if (n <= 9) {
        s->types_a = D_8033dd4c[sda_m62a8->next_set6].type;
        s->count_a = 3;
        NB(s->types_b);
        s->count_b = 6;
    } else {
        NB(s->types_a);
        s->count_a = 6;
        NB(s->types_b);
        s->count_b = 6;
    }
    if (Actc5_AwakenDead_ReviveBodies(s, 1, 80.0f) > 0.75f * n) {
        CLEAR(s);
        play(o, 0xc9, 0.0f, 1.0f, 1);
        s->radius = 10.0f;
        s->fade = 0.0f;
        s->max_hits = n;
        s->hits = 0;
        s->done = 0;
        s->faded = 0;
        o->flags235.b4 = 1;
        o->flags235.b5 = 0;
        s->base.flags.byte.hi.b2 = 0;
        s->base.flags.byte.hi.b1 = 0;
        o->state30c.b6 = 1;
        ensure(sda_m62a8);
        o->flags5d0.b4 = 1;
    } else {
        o->state30c.b5 = 1;
        play(o, 0x1a, 0.0f, 1.0f, 1);
        s->base.flags.byte.hi.b2 = 1;
        s->base.flags.byte.hi.b1 = 1;
    }
    return s;
}

Types6 D_8033dd94[6] = {
    { { 43, 43, 4, 2, 2, 4 } },
    { { 42, 77, 3, 3, 3, 4 } },
    { { 7, 28, 77, 28, 5, 3 } },
    { { 45, 45, 5, 2, 2, 3 } },
    { { 28, 28, 28, 2, 77, 28 } },
    { { 45, 45, 43, 43, 5, 5 } },
};
