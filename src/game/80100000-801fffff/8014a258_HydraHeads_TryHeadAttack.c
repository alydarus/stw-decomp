/* 8014a258 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_TryHeadAttack */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
/* Moves the attack of a boss to another of its places when its time is up: near the end of its health to a random one, else to
   one of the two next to it. Then sends the part that stands nearest in front of that place. most() is the accessor of
   8014a600 (same owner); the bone matrix is read as in 8002312c. */
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { f32 m[16]; } Mtx;
typedef struct { char p[4]; int bones; char p8[0x624 - 8]; u8 first; char p625[5]; u8 sixth; } Skeleton;
typedef struct { char p[0x188]; Skeleton *skeleton; Mtx *bone; } Part;
typedef struct { f32 x, y, z; int w; } Place;
typedef struct {
    char p0[0x2c]; f32 time; char p30[0xc]; s8 place; char p3d[0x5c - 0x3d]; Place places[(0x20e - 0x5c) / 16];
    char pad[(0x20e - 0x5c) % 16]; u8 parts; char p20f[0x214 - 0x20f]; void *attacker[7]; char p230[0x2dc - 0x230];
    u8 ready[0x10]; Part *part[8]; void *weapon[8]; char p32c[0x350 - 0x32c]; Character *owner;
} Boss;
/* the object seen from one of its places on: the original adds cur * 16 to the object itself (8014a3e4) and 0x5c only for the
   call at the end (8014a4f4); a pointer to places[cur] adds 0x5c at once */
typedef struct { char p0[0x5c]; Place place; } FromPlace;
typedef struct { f32 now, step; char p8[8]; } Clock;
extern Clock D_80360434;
extern Mtx D_803a89d0;
extern int sda_m6630;
f32 HydraHeads_GetAttackInterval(Boss *);
u8 HydraHeads_IsPlaceFree(Boss *, s8);
int Rng_int(int *, int);
u8 Ent_ACT_HYDRA_HEAD_can_act(void *);
f32 fabsf_ptr(f32 *);
void Ent_ACT_HYDRA_HEAD_start_attack(void *, Place *, s8);
static inline short most(Character *t) { return t->health.stats->max_health; }
static inline Mtx *boneMatrix(Part *e) {
    u8 k;
    if (e->skeleton == 0) return &D_803a89d0;
    k = e->skeleton->sixth;
    if (k >= e->skeleton->bones) k = e->skeleton->first;
    return &e->bone[k];
}
static inline void set3(Place *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
void HydraHeads_TryHeadAttack(Boss *t) {
    s8 nearest;
    FromPlace *b;
    u8 any = 0;
    s8 i;
    int cur;
    Place ahead;
    f32 best;
    if (t->owner->health.hp > most(t->owner) >> 1) {
        for (i = 0; i < 7; i++) {
            if (t->attacker[i]) any = 1;
        }
    }
    if (any) return;
    cur = t->place;
    t->time += D_80360434.step;
    if (!(t->time > HydraHeads_GetAttackInterval(t))) return;
    if (!HydraHeads_IsPlaceFree(t, cur)) {
        Character *s = t->owner;
        short h = s->health.hp;
        if (h <= 0x1e) {
            for (i = 0; i < 4; i++) {
                int r = Rng_int(&sda_m6630, 6);
                if (HydraHeads_IsPlaceFree(t, r)) {
                    cur = r;
                    break;
                }
            }
        } else if (h < (s->health.stats->max_health >> 1) - 0xf) {
            if (HydraHeads_IsPlaceFree(t, cur - 2)) cur -= 2;
            else if (HydraHeads_IsPlaceFree(t, cur + 2)) cur += 2;
        }
    }
    if (!HydraHeads_IsPlaceFree(t, cur)) return;
    b = (FromPlace *)((char *)t + cur * 16);
    set3(&ahead, 1.0f, 0.0f, 0.0f);
    best = 1000000.0f;
    nearest = -1;
    for (i = 0; i < t->parts; i++) {
        if (t->ready[i] && Ent_ACT_HYDRA_HEAD_can_act(t->weapon[i])) {
            Mtx m = *boneMatrix(t->part[i]);
            f32 d;
            f32 far;
            Place way;
            set3(&way, b->place.x - m.m[3], b->place.y - m.m[7], b->place.z - m.m[11]);
            d = way.x * ahead.x + way.y * ahead.y + way.z * ahead.z;
            far = fabsf_ptr(&d);
            if (far < best) {
                best = far;
                nearest = i;
            }
        }
    }
    if (nearest >= 0) Ent_ACT_HYDRA_HEAD_start_attack(t->weapon[nearest], &b->place, cur);
}
