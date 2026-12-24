/* 8004f4b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeFallDamage */
/* Field names: max_health (battlestats_generated.h); character_generated.h; surface_type (80042258: ground under the
   feet, its normal and surface, roof above). */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct M {
char p[8];
f32 z_x;
char pc[0xc];
f32 z_y;
char p1c[0xc];
f32 z_z;
} M;
typedef struct T {
char p[0x52];
short max_health;
char p54[0x23];
u8 a77 : 2, b77 : 2, c77 : 4;
} T;
typedef struct V3 {
f32 x, y, z;
} V3;
typedef struct E {
char p[6];
u16 uid;
} E;
typedef struct O {
    char p0[0x28];
f32 vel_y;
    char p2c[0xc4 - 0x2c];
int char_type;
    char pc8[0x18c - 0xc8];
M *bone_matrices;
    char p190[0x233 - 0x190];
u8 a233 : 1, b233 : 1, c233 : 1, d233 : 1, e233 : 1, f233 : 1, g233 : 2;
char p234;
u8 flags235;
    u8 a236 : 1, b236 : 7;
    char p237[3];
u8 a23a : 1, b23a : 5, c23a : 1, d23a : 1;
    char p23b[0x244 - 0x23b];
u32 surface_type;
    char p248[0x310 - 0x248];
T *stats;
    char p314[0x31a - 0x314];
short health_hp;
    char p31c[0x34c - 0x31c];
int health_mode;
    char p350[0x544 - 0x350];
void *order_next;
    char p548[0x5d0 - 0x548];
u8 a5d0 : 1, b5d0 : 1, c5d0 : 1, d5d0 : 1, e5d0 : 4;
    char p5d1[0x5e4 - 0x5d1];
E *last_attacker;
u32 last_attacker_uid;
} O;
static inline void Set(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
extern const f32 sda2_m79b8;
extern f32 sda_m7774, sda_m7778;
u8 Character_TakeSimpleDamage(O *, int, E *);
void SoundSystem_PlayCharacterSound(O *, int, int);
void Character_ApplyDamage(O *, int, void *, int);
void Character_SpawnGibs(O *);
void Order_Death_RequestGibs(void *);
static inline void die(O *o, int n, int max) {
    if (n >= max && max != 0 && o) {
        switch (o->surface_type) {
        case 0: case 6:
            SoundSystem_PlayCharacterSound(o, 0x14, -1);
            break;
        case 1: case 7:
            SoundSystem_PlayCharacterSound(o, 0x14, -1);
            break;
        case 2: case 8:
            SoundSystem_PlayCharacterSound(o, 0x14, -1);
            break;
        case 3: case 4: case 5: case 9: case 10:
        default:
            SoundSystem_PlayCharacterSound(o, 0x14, -1);
            break;
        }
    }
}
int Character_TakeFallDamage(O *o, f32 h) {
    int n;
    u8 flag;
    f32 d;
    if (!(1 & o->flags235)) return 0;
    n = 0;
    flag = 0;
    if (o->d5d0 || o->health_mode == 2 || o->health_mode == 3) flag = 1;
    if (!flag && o->stats->b77 == 2) {
        M *m = o->bone_matrices;
        V3 v;
        V3 *pv = &v;
        unsigned int up;
        int hi;
        Set(pv, m->z_x, m->z_y, m->z_z);
        up = pv->y * pv->y > pv->x * pv->x + pv->z * pv->z;
        hi = pv->y > sda2_m79b8 ? 1 : 0;
        if (up && (u8)hi) n = o->health_hp;
    }
    d = o->vel_y - h;
    if (n == 0) {
        if (d > sda_m7774) n = 0;
        else if (d < sda_m7778) n = o->stats->max_health;
        else {
            f32 t = (d - sda_m7774) / (sda_m7778 - sda_m7774);
            n = (int)(t * (f32)o->stats->max_health);
        }
    }
    if (o->c23a) {
        int old;
        old = o->health_hp;
        if (o->last_attacker && o->last_attacker_uid != o->last_attacker->uid) o->last_attacker = 0;
        if (Character_TakeSimpleDamage(o, n, o->last_attacker)) return old;
        return n;
    }
    if (n >= o->health_hp) {
        die(o, n, o->health_hp);
        if (!o->e233) SoundSystem_PlayCharacterSound(o, 0x17, -1);
        if (o->a23a) o->a236 = 1;
        Character_ApplyDamage(o, n, 0, 1);
        if (o->char_type == 0x14 || o->char_type == 0x28 || o->char_type == 0x15) {
            if (o->f233) Character_SpawnGibs(o);
            Order_Death_RequestGibs(o->order_next);
            return n;
        }
    } else {
        Character_ApplyDamage(o, n, 0, 1);
    }
    return n;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(T, AT(T, max_health, Shared_BattleStats, max_health) && AFTER(T, p54, Shared_BattleStats, flags77));
SAME_LAYOUT(E, AT(E, uid, Shared_Character, uid));
SAME_LAYOUT(O, AT(O, vel_y, Shared_Character, vel.y) && AT(O, char_type, Shared_Character, char_type) && AT(O, bone_matrices, Shared_Character, anim.bone_matrices) &&
    AFTER(O, p190, Shared_Character, flags233) && AT(O, p234, Shared_Character, flags234) && AT(O, flags235, Shared_Character, flags235) &&
    AFTER(O, flags235, Shared_Character, flags236) && AFTER(O, p237, Shared_Character, flags23a) && AT(O, surface_type, Shared_Character, ground_surface) &&
    AT(O, stats, Shared_Character, health.stats) && AT(O, health_hp, Shared_Character, health.hp) && AT(O, health_mode, Shared_Character, health.mode) &&
    AT(O, order_next, Shared_Character, order_next) && AFTER(O, p548, Shared_Character, flags5d0) && AT(O, last_attacker, Shared_Character, last_attacker) &&
    AT(O, last_attacker_uid, Shared_Character, last_attacker_uid));
