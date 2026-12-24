/* 800b0448 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b0448 */
/* Character fields from character_generated.h, skeleton_generated.h, character_hit_800468e0.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0x60]; float f[6][3]; char pa8[0xb0 - 0xa8]; int level[6]; } Tab;
typedef struct { char p[0x61c]; int battle_table; } Cfg;
typedef struct {
    char p[0xbc]; Tab *progress; char pc0[4]; int char_type; char pc8[0x188 - 0xc8]; Cfg *skeleton;
    char p18c[0x233 - 0x18c]; u8 flags233; char p234[0x23a - 0x234]; u8 flags23a; char p23b[0x31a - 0x23b]; short hp;
    char p31c[0x5f4 - 0x31c]; int weapon_kind;
} E;
typedef struct { char p[4]; E *owner; char p8[8]; int x10; char p14[4]; E *x18; } O;
extern int sda_m6630;
extern u8 FUN_800b07f4(O *);
extern float Rng_float(int *);
extern int Activity_ImpactInAir_HasRollSpace(O *);
extern u16 battle_damage_table_damage(int, int);
static inline u8 Busy(E *e) {
    u8 b = 0;
    if (((e->flags23a >> 6) & 1) && !((e->flags233 >> 4) & 1)) b = 1;
    return b;
}
/* 800b0448: act3 activity check */
int fn_800b0448(O *o) {
    E *t;
    Tab *tb;
    u8 j;
    int k;
    u16 v;
    if (Busy(o->owner)) return 0;
    if (FUN_800b07f4(o) && o->owner->char_type != 0 && o->owner->char_type != 0x38) return 0;
    if (o->owner->char_type == 7) {
        if (o->x10 != 0x9d || Rng_float(&sda_m6630) < 0.75f) return Activity_ImpactInAir_HasRollSpace(o);
        return 0;
    }
    v = 0x32;
    if (o->x18 != 0) {
        v = battle_damage_table_damage(o->x18->skeleton->battle_table, 0x31) * 4;
        if (v > 0x32) v = 0x32;
        t = o->x18;
        if (t->char_type == 0) {
            k = t->weapon_kind; tb = t->progress;
            if (k >= 6) k = 0;
            j = tb->level[k];
            if (j >= 3) j = 0;
            v = (float)v * tb->f[k][j];
        }
    }
    if (o->owner->hp > v) return 1;
    if (o->owner->char_type == 0 || o->owner->char_type == 0x38) return 1;
    return 0;
}
