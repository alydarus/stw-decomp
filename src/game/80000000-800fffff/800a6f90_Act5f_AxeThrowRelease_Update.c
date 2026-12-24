/* 800a6f90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act5f_AxeThrowRelease_Update */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "match/anim_clip.h"
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
/* bones and animations of a model; the first 0x23 bone numbers are standard ones, looked up in slot[] */
typedef struct Skeleton {
    char p0[4];
    int bones;
    char p8[4];
    AnimClip *anim_data[0x40];
    char p10c[0x624 - 0x10c];
    u8 slot[0x24];
} Skeleton;
typedef struct PlayerProgress { char p0[8]; float time; } PlayerProgress;
typedef struct Act5f_AxeThrowRelease {
    ActivityData base;
    float power;
    Character *place;
    Character *enemy;
    u32 enemyId;
} Act5f_AxeThrowRelease;
typedef struct Clock { float now, step, rate; } Clock;
extern s8 sda_m729e;
extern u8 sda_m729f;
extern M44 identity_8038b718;
extern Clock clock_80360434;
extern int arrowKind_802f56e8[5];
extern char world_803c76ec[];
double atan2(double, double);
double cos(double);
double sin(double);
float fabsf_ptr(const float *);
void *ProjectileEmitter_LaunchAtBone(void *, V4 *, Character *, Character *, int, int, void *, float);
void *ProjectileEmitter_LaunchAtEntity(void *, V4 *, Character *, Character *, int, void *, float);
void ProjectileEmitter_LaunchWithVelocity(void *, V4 *, Character *, V4 *, int, void *);
static inline M44 *Bone(Character *a, int bone) {
    u8 i;
    s8 slot;
    if (a->anim.skeleton == 0) return &identity_8038b718;
    slot = bone;
    i = slot;
    if (slot < 0x23) i = a->anim.skeleton->slot[slot];
    if (i >= a->anim.skeleton->bones) i = a->anim.skeleton->slot[0];
    return &a->anim.bone_matrices[i];
}
static inline int IsPoisoned(const PlayerProgress *p) {
    int poisoned = 0;
    if (p != 0 && p->time) poisoned = 1;
    return poisoned;
}
static inline int Round(float v) {
    if (v >= 0.0f) return (int)(v + 0.5f);
    return (int)(v - 0.5f);
}
static inline float Wrap(float a) { return a - 6.2831855f * (float)Round(a / 6.2831855f); }
/* turns an archer towards his target and lets the arrow go when the animation gets there */
void Act5f_AxeThrowRelease_Update(Act5f_AxeThrowRelease *s) {
    Character *t;
    if (sda_m729e == 0) {
        sda_m729f = 0;
        sda_m729e = 1;
    }
    t = s->enemy;
    if (t != 0 && s->enemyId != t->uid) s->enemy = 0;
    t = s->enemy;
    if (t != 0 || s->place != 0) {
        float dx, dz, want, now, turn, most, heading;
        Character *a;
        if (t != 0) {
            dx = t->pos.x - s->base.owner->pos.x;
            dz = t->pos.z - s->base.owner->pos.z;
        } else {
            /* a bug of the game: this reads the enemy, which is 0 here, not the place (0x800a703c) */
            dx = t->pos.x - s->base.owner->pos.x;
            dz = t->pos.z - s->base.owner->pos.z;
        }
        want = atan2(dx, dz);
        now = s->base.owner->yaw;
        turn = Wrap(want - now);
        most = s->base.owner->health.stats->target_angular_velocity * clock_80360434.step;
        if (fabsf_ptr(&turn) > most) {
            if (turn > most) heading = now + most;
            else heading = now - most;
        } else {
            heading = now + turn;
        }
        heading = Wrap(heading);
        a = s->base.owner;
        if (a->yaw != heading) a->yaw_changed = 1;
        a->yaw = heading;
    }
    {
        Character *a = s->base.owner;
        if (a->anim.clip_id == 0xdd && a->loaded != 0 && a->anim.time >= (float)a->anim.skeleton->anim_data[a->anim.clip_id]->meta.impact.frames_to_impact * 0.05f) {
            V4 way;
            V4 from;
            M44 *hand;
            float x, y, z, w;
            a->loaded = 0;
            hand = Bone(s->base.owner, 9);
            x = hand->m[0][3];
            z = hand->m[2][3];
            y = hand->m[1][3];
            from.x = x;
            from.y = y;
            from.z = z;
            from.w = w; /* never set in the game either: f30 at 0x800a7268 */
            if (s->enemy != 0) {
                if (++sda_m729f == 5) sda_m729f = 0;
                ProjectileEmitter_LaunchAtBone(world_803c76ec + 0x360, &from, s->base.owner, s->enemy, arrowKind_802f56e8[sda_m729f], 0, 0, s->power);
            } else if (s->place != 0) {
                float power = s->power;
                ProjectileEmitter_LaunchAtEntity(world_803c76ec + 0x360, &from, s->base.owner, s->place, IsPoisoned(s->base.owner->progress), 0, power);
            } else {
                float side, angle, c, sn;
                side = way.x = 0.0f;
                way.y = 4.0f;
                way.z = 30.0f;
                angle = s->base.owner->yaw;
                c = cos(angle);
                sn = sin(angle);
                x = way.x;
                z = way.z;
                way.x = x * c + z * sn;
                way.z = side * -sn + z * c;
                ProjectileEmitter_LaunchWithVelocity(world_803c76ec + 0x360, &from, s->base.owner, &way, IsPoisoned(s->base.owner->progress), 0);
            }
        }
    }
}
