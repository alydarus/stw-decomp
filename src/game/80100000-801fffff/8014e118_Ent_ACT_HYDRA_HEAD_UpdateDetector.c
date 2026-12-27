/* 8014e118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_HYDRA_HEAD_UpdateDetector */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct Skeleton { u8 pad0[4]; int w4; int w8; AnimClip *anim_data[(0x624 - 0xc) / 4]; } Skeleton;
typedef struct { char p[0x20]; Character *host; } A;
extern double atan2(double, double);
extern f32 fabsf_ptr(f32 *);
extern void SoundEvents_PlayAt(char *, int, char *);
extern void Activities_StartImpactInAirAt(ActivityData *, f32 *);
extern int ScaleDamageForDifficulty(Character *, Character *, int);
extern void Character_ApplyDamage(void *, int, Character *, int);
extern void *sda_m7708;
extern char D_803af484[];
static inline u8 skip(Character *y) {
    u8 r = 0;
    if (y->flags5d0.b3 || y->health.mode == 2 || y->health.mode == 3) r = 1;
    return r;
}
void UpdateDetector__18Ent_ACT_HYDRA_HEADFP15EntityInterfaceUc(A *a, Character *b, u8 ev) {
    Character *x;
    AnimClip *e;
    f32 r, lo, hi;
    int n;
    Character *y;
    int i;
    if (ev != 6) return;
    x = a->host;
    if (!x->state30c.b1) return;
    e = x->anim.skeleton->anim_data[x->anim.clip_id];
    if (e->meta.impact.type != 1) return;
    lo = 0.05f * e->meta.impact.start_pain;
    hi = 0.05f * e->meta.impact.end_pain;
    if (x->anim.time < lo || x->anim.time > hi) return;
    {
    r = b->hit_radius;
    n = b->nearby_count;
    for (i = 0; i < n; i++) {
        f32 d;
        f32 t, sr;
        f32 a1, a2, a0;
        Character *x2;
        y = b->nearby.items[i];
        d = b->nearby_dist2.items[i];
        sr = r + y->hit_radius;
        sr *= sr;
        if (d <= sr) {
        if (skip(y)) continue;
        if (y->char_type == CT_DUMMY_COLLISION) continue;
        if (y->char_type == CT_DUMMY_COLLISION_NOT_BOW_TARGETTABLE) continue;
        if (y->char_type == CT_HYDRA) continue;
        if (y->char_type == CT_HYDRA_MOTHERHEAD) continue;
        if (y->char_type == CT_HYDRA_HEADLESS_NECK) continue;
        if (y->char_type == CT_HYDRA_DECAPITATED_HEAD) continue;
        if (y->char_type == CT_HYDRA_MOTHERHEAD_HEADLESS_NECK) continue;
        if (y->char_type == CT_HYDRA_MOTHERHEAD_DECAPITATED_HEAD) continue;
        if (y->activity.data.id == 0x3e) continue;
        a1 = atan2(y->prev_pos.x - b->pos.x, y->prev_pos.z - b->pos.z);
        a0 = a->host->yaw;
        t = fabsf_ptr(&a0);
        a2 = fabsf_ptr(&a1) - t;
        if (fabsf_ptr(&a2) < 0.7853982f) {
        SoundEvents_PlayAt(D_803af484, 0x6d, (char *)&a->host->pos);
        {
            ActivityData *f = &y->activity.data;
            f->flags.half.f1 = 1;
            f->flags.half.f4 = 1;
            f->flags.half.f11 = 1;
            Activities_StartImpactInAirAt(f, &b->pos.x);
        }
        x2 = a->host;
        Character_ApplyDamage(sda_m7708, ScaleDamageForDifficulty(y, x2, 0x14), x2, 0);
        }
        } else return;
    }
    }
}
