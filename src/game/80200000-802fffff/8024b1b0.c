/* 8024b1b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8024b1b0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The object is the module 800e55f4 calls SejanusSpecial (constructor 8024a940). M is its CombatManager
   (battle_mode_a and battle_mode_b, w6_types.h), owner its Character (pos and activity, character_generated.h),
   target the Character 8024b864 stores. delay: tested by the caller 8024b3bc; delay_range is multiplied by the random
   number for it. choice: 0 none, 1 or 2 the last argument of the activity. */
#include "match/ctx.h"
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p0[0x14]; V4 pos; char p24[0x24c - 0x24]; char activity[4]; } A;
typedef struct { char p0[0x134]; int battle_mode_a; int battle_mode_b; } M;
typedef struct O {
    char p0[0x28];
    M *manager;
    A *owner;
    char p30[0x3c - 0x30];
    A *target;
    char p40[0x54 - 0x40];
    float delay;
    char p58[0x60 - 0x58];
    float delay_range;
    char p64[0x6c - 0x64];
    int choice;
    F8 flags;
} O;
extern char D_803d5988[];
extern char sda_m6630;
extern u8 EffectSet_is_first_free(void *);
extern void fn_801f7188(void *, int);
extern void Activities_StartBombOrRapidFire(void *, A *, int);
extern float Rng_float(void *);
void fn_8024b1b0(O *o) {
    A *a, *b;
    float dz, dx, d2;
    b = o->target;
    a = o->owner;
    dz = a->pos.z - b->pos.z;
    dx = a->pos.x - b->pos.x;
    o->choice = 0;
    d2 = dx * dx + dz * dz;
    if (o->manager->battle_mode_a == 3) {
        if (d2 > 225.0f && EffectSet_is_first_free(D_803d5988)) o->choice = 1;
    } else if (o->manager->battle_mode_a == 4 || o->manager->battle_mode_a == 8) {
        o->choice = 2;
    } else {
        if (d2 < 49.0f) o->choice = 2;
        else if (d2 > 1600.0f) o->choice = 1;
        else if (Rng_float(&sda_m6630) < 0.5f) o->choice = 1;
        else o->choice = 2;
        if (o->choice == 1 && !EffectSet_is_first_free(D_803d5988)) o->choice = 2;
    }
    if (o->choice) {
        fn_801f7188(D_803d5988, o->manager->battle_mode_a == 8);
        Activities_StartBombOrRapidFire(o->owner->activity, o->target, o->choice);
        o->flags.b7 = o->choice == 1;
        o->delay = o->delay_range * Rng_float(&sda_m6630);
        o->flags.b0 = 1;
        if (o->manager->battle_mode_b == 2) o->flags.b1 = 0;
        if (o->manager->battle_mode_b == 3) o->delay *= 0.5f;
        if (o->manager->battle_mode_b == 4) o->delay *= 2.0f;
    }
}
