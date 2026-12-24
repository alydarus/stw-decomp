/* 800b0448 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactInAir_CanGetUp */
/* Field names: first_motion, striker as in 800af5b0 */
/* Character fields from character_generated.h, skeleton_generated.h, character_hit_800468e0.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct PlayerProgress { char p[0x60]; float f[6][3]; char pa8[0xb0 - 0xa8]; int level[6]; } PlayerProgress;
typedef struct Skeleton { char p[0x61c]; int battle_table; } Skeleton;
typedef struct { ActivityData base; int first_motion; char p14[4]; Character *striker; } O;
extern int sda_m6630;
extern u8 Activity_ImpactInAir_KeepAttackersBack(O *);
extern float Rng_float(int *);
extern int Activity_ImpactInAir_HasRollSpace(O *);
extern u16 battle_damage_table_damage(int, int);
static inline u8 Busy(Character *e) {
    u8 b = 0;
    if (((WHOLE_BYTE(e->flags23a) >> 6) & 1) && !((WHOLE_BYTE(e->flags233) >> 4) & 1)) b = 1;
    return b;
}
/* 800b0448: act3 activity check */
int Activity_ImpactInAir_CanGetUp(O *o) {
    Character *t;
    PlayerProgress *tb;
    u8 j;
    int k;
    u16 v;
    if (Busy(o->base.owner)) return 0;
    if (Activity_ImpactInAir_KeepAttackersBack(o) && o->base.owner->char_type != 0 && o->base.owner->char_type != 0x38) return 0;
    if (o->base.owner->char_type == 7) {
        if (o->first_motion != 0x9d || Rng_float(&sda_m6630) < 0.75f) return Activity_ImpactInAir_HasRollSpace(o);
        return 0;
    }
    v = 0x32;
    if (o->striker != 0) {
        v = battle_damage_table_damage(o->striker->anim.skeleton->battle_table, 0x31) * 4;
        if (v > 0x32) v = 0x32;
        t = o->striker;
        if (t->char_type == 0) {
            k = t->weapon_kind; tb = t->progress;
            if (k >= 6) k = 0;
            j = tb->level[k];
            if (j >= 3) j = 0;
            v = (float)v * tb->f[k][j];
        }
    }
    if (o->base.owner->health.hp > v) return 1;
    if (o->base.owner->char_type == 0 || o->base.owner->char_type == 0x38) return 1;
    return 0;
}
