/* 800a6f90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act5f_AxeThrowRelease_Update */
#include "match/ctx.h"
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct Vec4 { float x, y, z, w; } Vec4;
typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Matrix { float m[4][4]; } Matrix;
typedef struct Animation { char p0[0x31]; u8 hitFrame; } Animation;
/* bones and animations of a model; the first 0x23 bone numbers are standard ones, looked up in slot[] */
typedef struct Skeleton {
    char p0[4];
    int bones;
    char p8[4];
    Animation *animation[0x40];
    char p10c[0x624 - 0x10c];
    u8 slot[0x24];
} Skeleton;
typedef struct Stats { char p0[0x10]; float turnSpeed; } Stats;
typedef struct Poison { char p0[8]; float time; } Poison;
typedef struct Actor {
    char p0[0x14];
    Vec3 pos;
    char p20[0x50 - 0x20];
    float heading;
    char p54[0xbc - 0x54];
    Poison *poison;
    char pc0[0x188 - 0xc0];
    Skeleton *skeleton;
    Matrix *bone;
    char p190[0x198 - 0x190];
    float time;
    char p19c[0x1ac - 0x19c];
    int anim;
    char p1b0[0x1c4 - 0x1b0];
    u8 moved;
    char p1c5[0x310 - 0x1c5];
    Stats *stats;
    char p314[0x5cc - 0x314];
    int loaded;
} Actor;
typedef struct Target {
    char p0[6];
    u16 id;
    char p8[0x14 - 8];
    Vec3 pos;
} Target;
typedef struct Shot {
    char p0[4];
    Actor *actor;
    char p8[0x10 - 8];
    float power;
    Target *place;
    Target *enemy;
    u32 enemyId;
} Shot;
typedef struct Clock { float now, step, rate; } Clock;
extern s8 sda_m729e;
extern u8 sda_m729f;
extern Matrix identity_8038b718;
extern Clock clock_80360434;
extern int arrowKind_802f56e8[5];
extern char world_803c76ec[];
double atan2(double, double);
double cos(double);
double sin(double);
float fabsf_ptr(const float *);
void *ProjectileEmitter_LaunchAtBone(void *, Vec4 *, Actor *, Target *, int, int, int, float);
void *ProjectileEmitter_LaunchAtEntity(void *, Vec4 *, Actor *, Target *, int, int, float);
void ProjectileEmitter_LaunchWithVelocity(void *, Vec4 *, Actor *, Vec4 *, int, int);
static inline Matrix *Bone(Actor *a, int bone) {
    u8 i;
    s8 slot;
    if (a->skeleton == 0) return &identity_8038b718;
    slot = bone;
    i = slot;
    if (slot < 0x23) i = a->skeleton->slot[slot];
    if (i >= a->skeleton->bones) i = a->skeleton->slot[0];
    return &a->bone[i];
}
static inline int IsPoisoned(const Poison *p) {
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
void Act5f_AxeThrowRelease_Update(Shot *s) {
    Target *t;
    if (sda_m729e == 0) {
        sda_m729f = 0;
        sda_m729e = 1;
    }
    t = s->enemy;
    if (t != 0 && s->enemyId != t->id) s->enemy = 0;
    t = s->enemy;
    if (t != 0 || s->place != 0) {
        float dx, dz, want, now, turn, most, heading;
        Actor *a;
        if (t != 0) {
            dx = t->pos.x - s->actor->pos.x;
            dz = t->pos.z - s->actor->pos.z;
        } else {
            /* a bug of the game: this reads the enemy, which is 0 here, not the place (0x800a703c) */
            dx = t->pos.x - s->actor->pos.x;
            dz = t->pos.z - s->actor->pos.z;
        }
        want = atan2(dx, dz);
        now = s->actor->heading;
        turn = Wrap(want - now);
        most = s->actor->stats->turnSpeed * clock_80360434.step;
        if (fabsf_ptr(&turn) > most) {
            if (turn > most) heading = now + most;
            else heading = now - most;
        } else {
            heading = now + turn;
        }
        heading = Wrap(heading);
        a = s->actor;
        if (a->heading != heading) a->moved = 1;
        a->heading = heading;
    }
    {
        Actor *a = s->actor;
        if (a->anim == 0xdd && a->loaded != 0 && a->time >= (float)a->skeleton->animation[a->anim]->hitFrame * 0.05f) {
            Vec4 way;
            Vec4 from;
            Matrix *hand;
            float x, y, z, w;
            a->loaded = 0;
            hand = Bone(s->actor, 9);
            x = hand->m[0][3];
            z = hand->m[2][3];
            y = hand->m[1][3];
            from.x = x;
            from.y = y;
            from.z = z;
            from.w = w; /* never set in the game either: f30 at 0x800a7268 */
            if (s->enemy != 0) {
                if (++sda_m729f == 5) sda_m729f = 0;
                ProjectileEmitter_LaunchAtBone(world_803c76ec + 0x360, &from, s->actor, s->enemy, arrowKind_802f56e8[sda_m729f], 0, 0, s->power);
            } else if (s->place != 0) {
                float power = s->power;
                ProjectileEmitter_LaunchAtEntity(world_803c76ec + 0x360, &from, s->actor, s->place, IsPoisoned(s->actor->poison), 0, power);
            } else {
                float side, angle, c, sn;
                side = way.x = 0.0f;
                way.y = 4.0f;
                way.z = 30.0f;
                angle = s->actor->heading;
                c = cos(angle);
                sn = sin(angle);
                x = way.x;
                z = way.z;
                way.x = x * c + z * sn;
                way.z = side * -sn + z * c;
                ProjectileEmitter_LaunchWithVelocity(world_803c76ec + 0x360, &from, s->actor, &way, IsPoisoned(s->actor->poison), 0);
            }
        }
    }
}
