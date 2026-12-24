/* Actc2_BombOrRapidFire_update_rapid_fire @ 801cc26c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.2 Astra; from the DOL)
   AI-generated. Per-frame update of a charge: while not finished, compares the unit's animation time with the
   running animation's hold and full marks (0.05 s units); past the full mark it restarts the animation while
   the shared counter allows (EffectSet_is_volley_active / EffectSet_get_volley_count < 19), otherwise marks the charge finished; between the
   marks it fires EffectSet_start_volley(..., 5) once at the target; before the hold mark it primes the unit 0.75 s early.
   Then it turns the unit towards the target (fn_802d1ea0 of the xz offset; `turned` set when the yaw changes).
   Rewrite of the old source without its optimisation pragma, volatile and identity helpers (same behaviour).
   Constants checked in the DOL .sdata2: 0.1, 0.05, 0.75, 1.0.
   Function-local statics: two guarded one-time initialisations (0.1f into r13-0x68c0, 20 into r13-0x68b8,
     guards at r13-0x68bc / r13-0x68b4; 801cc298..801cc2e0); only the int is read afterwards.
   `now`: the unit time is read into a named local before each compare (FPR order of 801cc2f4..801cc304).
   primed(): the bit at 0x30c is tested through a const accessor and read again for the store (801cc484,
     801cc4a4), the read-modify-write also preserves the other flag bits.
   8003b870/8003b890..a0 clear 0x184 four-byte entries at +0xc. Caller 801cc58c (Actc2_BombOrRapidFire_Update) names Actc2_BombOrRapidFire_update_rapid_fire; the catalogue label fn is shared. */
#include "include/shared/character.h"
#include "match/anim_clip.h"
typedef unsigned char u8;
typedef float f32;
struct Skeleton { char p0[0xc]; AnimClip *anim_data[0x184]; };
struct Actc2_BombOrRapidFire { ActivityData base; Character *target; char p14[0x11]; Bits8 f25; };
extern "C" {
extern char D_803d5988[];
u8 EffectSet_is_volley_active(void *);
int EffectSet_get_volley_count(void *);
void EffectSet_start_volley(void *, Character *, Character *, int);
void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
void Actc2_BombOrRapidFire_update_rapid_fire(Actc2_BombOrRapidFire *c);
double atan2(double, double);
}
static inline f32 yaw_to(const Character *a, const Character *b) { return (f32)atan2(b->pos.x - a->pos.x, b->pos.z - a->pos.z); }
static inline bool primed(const Character *u) { return u->state30c.b1; }
static inline void set_yaw(Character *u, f32 a)
{
    if (u->yaw != a)
        u->yaw_changed = 1;
    u->yaw = a;
}
void Actc2_BombOrRapidFire_update_rapid_fire(Actc2_BombOrRapidFire *c)
{
    f32 now;
    if (!c->f25.b1) {
        AnimClip *s = c->base.owner->anim.skeleton->anim_data[c->base.owner->anim.clip_id];
        static f32 step = 0.1f;
        static int max_count = 20;
        f32 lim = 0.05f * (f32)s->meta.impact.frames_to_impact;
        now = c->base.owner->anim.time;
        if (now >= lim) {
            c->base.owner->flags233.b6 = 0;
            now = c->base.owner->anim.time;
            if (now >= 0.05f * (f32)s->meta.impact.start_pain) {
                if (EffectSet_is_volley_active(D_803d5988) && EffectSet_get_volley_count(D_803d5988) < max_count - 1) {
                    int k;
                    Character *u;
                    f32 t;
                    u = c->base.owner;
                    t = 0.05f * (f32)s->meta.impact.frames_to_impact;
                    k = u->anim.clip_id;
                    if (u->anim.flags.b0)
                        ActorAnimView_CaptureBlendPose(&u->anim);
                    u->anim.clip_id = k;
                    u->anim.time = t;
                    u->anim.speed = 1.0f;
                    u->anim.frame = (int)(u->anim.time / 0.05f);
                    u->anim.flags.b0 = 0;
                    MatrixBlock_StartClip(&u->anim, &u->anim);
                } else {
                    c->base.owner->flags233.b6 = 1;
                    c->f25.b0 = 0;
                    c->f25.b1 = 1;
                }
            } else {
                if (!c->f25.b0 && c->target)
                    EffectSet_start_volley(D_803d5988, c->base.owner, c->target, 5);
                c->f25.b0 = 1;
            }
        } else {
            Character *u = c->base.owner;
            if (!primed(u) && u->anim.time >= lim - 0.75f)
                u->state30c.b1 = 1;
        }
    }
    if (c->target)
        set_yaw(c->base.owner, yaw_to(c->base.owner, c->target));
}
