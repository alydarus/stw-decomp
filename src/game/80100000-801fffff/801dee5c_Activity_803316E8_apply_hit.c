/* Activity_803316E8_apply_hit @ 801dee5c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: literals instead of extern sda2
   constants, one character struct for owner and target, named bit-field flags.
   Grab update: decides whether the target blocks the grab; if so it plays the block reaction, otherwise the
   owner falls back to animation 0x47 (phase 7) or the grab ends.
   Evidence (grey): the DOL keeps fmuls + fsubs for the frame time (no fmsubs); the time is a named local in
   set_anim (MWCC float idiom: a named product does not fuse), as in the catalogued anim starts. */
/* 8015a188/194/1a0 reads XYZ at +0/+4/+8; 800abb4c/68/70 reads animation id, flags and skeleton at +0xcc/+0xd0/+0xa8. */
#include "match/ctx.h"

typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct PowerState { char p0[0x1d]; u8 guard; } PowerState;
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct AnimState {
    char p0[0xa8];
    void *skeleton;
    char pac[0xb4 - 0xac];
    int start_frame;
    f32 anim_start;
    f32 anim_speed;
    f32 anim_pos;
    f32 anim_frac;
    int next_frame;
    int anim_id;
    B8 f1b0;
    char pd1[3];
} AnimState;
typedef struct Activity { B8 first, second; char p2[0xc - 2]; void *vtable; char p10[0x80 - 0x10]; struct Ch *owner; } Activity;
typedef struct Ch {
    char p0[0x14];
    Vec3 pos;
    char p20[0xc0 - 0x20];
    PowerState *power;
    int char_type;
    char pc8[0xe0 - 0xc8];
    AnimState anim;
    char p1b4[0x233 - 0x1b4];
    B8 f233;
    B8 f234;
    char p235[0x23a - 0x235];
    B8 f23a;
    char p23b[0x24c - 0x23b];
    Activity activity;
    char p2d0[0x5d0 - 0x2d0];
    B8 f5d0;
} Ch;
typedef struct Grab {
    u16 b0 : 6, phase : 4, b10 : 6;
    char p2[2];
    Ch *owner;
    char p8[0x18 - 8];
    Ch *target;
    char p1c[0x46 - 0x1c];
    u8 blocked;
} Grab;

extern void *sda_m62a8;
extern char D_803af484[], D_803d6c24[];
void fn_80020b5c(Activity *act, Ch *by, int a, int b, int c);
void fn_80020d5c(Activity *act, Ch *by, int b, int c);
void fn_80204340(char *fx, int id, Ch *c);
void fn_802585cc(void *fx, int id);
void fn_8015a14c(int sound, const Vec3 *pos, int a);
void fn_8020100c(char *fx, Ch *c, Ch *by);
u8 Character_TakeFinishingHit(Ch *c, Ch *by);
void fn_8015a470(Ch *c);
void ActorAnimView_CaptureBlendPose(AnimState *t);
void MatrixBlock_StartClip(AnimState *t, AnimState *from);
void CombatActivity_SetState5(Grab *g);

static inline void set_anim(Ch *c, int id, int loop)
{
    f32 next_time;
    c->anim.anim_id = id;
    c->anim.anim_start = 0.0f;
    c->anim.anim_speed = 1.0f;
    c->anim.start_frame = (int)(c->anim.anim_start / 0.05f);
    c->anim.f1b0.b0 = loop;
    c->anim.anim_pos = c->anim.anim_start;
    c->anim.next_frame = c->anim.start_frame + 2;
    next_time = 0.05f * (f32)c->anim.next_frame;
    c->anim.anim_frac = next_time - c->anim.anim_pos;
    MatrixBlock_StartClip(&c->anim, &c->anim);
}

void Activity_803316E8_apply_hit(Grab *g)
{
    Ch *t;
    g->target->f5d0.b3 = 1;
    t = g->target;
    if (t->char_type == 0x10 || t->char_type == 0x35) {
        g->blocked = 0;
    } else if (t->f5d0.b2 || (t->power && t->f5d0.b1 && t->power->guard)) {
        if (t->char_type != 0x38 && t->char_type != 0x10) g->blocked = 1;
        else g->blocked = 0;
    } else {
        g->blocked = 0;
    }
    if (g->blocked) {
        if (g->target) {
            g->owner->f5d0.b3 = 0;
            g->target->f5d0.b3 = 0;
            t = g->target;
            t->activity.first.b1 = 1;
            t->activity.first.b4 = 1;
            t->activity.second.b3 = 1;
            t = g->target;
            if (!t->f234.b0) fn_80020b5c(&t->activity, g->owner, 1, 4, 0);
            else fn_80020d5c(&t->activity, g->owner, 4, 0);
            t = g->target;
            if (t->char_type == 0x34) {
                if (sda_m62a8) {
                    fn_80204340(D_803af484, 0x8e, t);
                    fn_802585cc(sda_m62a8, 0x28);
                }
            } else {
                fn_8015a14c(0x41, &t->pos, 0);
                fn_8020100c(D_803d6c24, g->target, g->owner);
            }
        }
    } else {
        g->target->f5d0.b3 = 0;
        if (Character_TakeFinishingHit(g->target, g->owner)) {
            Ch *o;
            t = g->target;
            if (!t->f23a.b6) fn_8015a470(g->owner);
            else if (!t->f233.b1) fn_8015a14c(0x42, &t->pos, 0);
            o = g->owner;
            if (o->anim.f1b0.b0) ActorAnimView_CaptureBlendPose(&o->anim);
            set_anim(o, 0x47, 1);
            g->phase = 7;
        } else {
            CombatActivity_SetState5(g);
        }
    }
}
