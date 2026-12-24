/* 8002d300 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_TryPowerAttack */
/* Field names: character_generated.h; flags_b8, pad (8002add4); power_armed (8002d300: a power attack is ready);
   activity_flags, activity_flags2, activity_id (8003fa74 +0x24c..0x2cc); neighbour_count, neighbours (8005d27c /
   8005d87c: nearest first); dir (800798b0); navigator, steering (combat manager as in 800e51bc). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef signed char s8;
typedef unsigned char u8;
typedef struct E8 { Bits8 b; char p[11]; } E8;
typedef struct T { char p0[0x548]; CombatManager *combat_mgr; } T;
typedef struct C2 { int *x0; int x4; } C2;
typedef struct M { C2 *x0; char p4[0x14]; char dir[4]; } M;
typedef struct O { char p0[0x20]; Character *owner; char p24[0x58 - 0x24]; M *pad; char p5c[0x77 - 0x5c]; u8 power_armed; char p78[0xb8 - 0x78]; Bits8 flags_b8; } O;
extern E8 D_80385970[];
extern E8 D_80385940[];
extern s8 sda_m77d4;
extern T *sda_m77d8;
extern u8 sda_m7068[2];
extern int sda_m6630;
extern void *sda_m7708;
extern float sda2_m7c9c;
extern float sda2_m7c98;
void *Character_FindEnemyForPowerAttack(Character *, void *, float);
void Activities_StartPowerAttackCentered_v2(void *, void *);
void Activities_StartPowerAttackCentered(void *, void *);
void Activities_StartPowerAttackRadialSpear(void *);
void Activities_StartPowerAttackRadialSword(void *);
void Activities_StartPowerAttackRadialAxe(void *);
void Activities_StartPowerAttackRadialTwin(void *);
void PowerState_enter_rage_mode(void *);
float Rng_float(void *);
void fn_80134e9c(void *, void *, float);
void fn_80127128(void *);
static inline int isS(int s) {
    if (s == 0x26 || s == 0x27 || s == 0x28 || s == 0xce || s == 0xcf || s == 0xd0 || s == 0xd1) return 1;
    return 0;
}
static inline u8 chk(M *m) {
    u8 r = 0;
    if (m->x0->x4 >= 0) {
        int i = *m->x0->x0;
        if (D_80385970[i].b.b7 && !D_80385940[i].b.b7) r = 1;
    }
    return r;
}
static inline u8 chk2(const M *m) {
    u8 r = 0;
    int i;
    if (m->x0->x4 >= 0) { i = *m->x0->x0; r = 0; if (D_80385970[i].b.b6 && D_80385940[i].b.b6) r = 1; } else r = 0;
    return r;
}
/* k-th member of the actor's group */
static inline T *Member(Character *a, int k) { return ((T **)a->nearby.items)[k]; }
/* mark the actor as busy with a reaction */
static inline void SetBusy(Character *a) {
    a->activity.data.flags.half.f1 = 1;
    a->activity.data.flags.half.f4 = 1;
    a->activity.data.flags.half.f11 = 1;
}
int PlayerInput_TryPowerAttack(O *o) {
    int mode;
    u8 f;
    if (!sda_m77d4) {
        sda_m77d8 = 0;
        sda_m77d4 = 1;
    }
    f = 0;
    if (o->owner->activity.data.id == 0x20 || o->owner->activity.data.id == 0x2b) f = 1;
    if ((o->owner->activity.data.flags.half.f1 || f) && o->power_armed != 0) {
        M *m;
        Character *a;
        ((Bits8 *)o->owner->progress)->b5 = 0;
        m = o->pad;
        a = o->owner;
        mode = a->weapon_kind;
        if (chk(m)) {
            void *r = Character_FindEnemyForPowerAttack(a, m->dir, sda2_m7c9c);
            if (r) {
                if (f) SetBusy(o->owner);
                if (mode == 2) Activities_StartPowerAttackCentered_v2(&o->owner->activity.data.flags.byte.hi, r);
                else Activities_StartPowerAttackCentered(&o->owner->activity.data.flags.byte.hi, r);
            }
            return 1;
        }
        if (chk2(m)) {
            if (f) SetBusy(a);
            if (mode == 1) {
                Activities_StartPowerAttackRadialSpear(&o->owner->activity.data.flags.byte.hi);
                o->flags_b8.b2 = 0;
            } else if (mode == 0) {
                PowerState_enter_rage_mode(((void *)o->owner->power));
                Activities_StartPowerAttackRadialSword(&o->owner->activity.data.flags.byte.hi);
            } else if (mode == 2) {
                PowerState_enter_rage_mode(((void *)o->owner->power));
                Activities_StartPowerAttackRadialAxe(&o->owner->activity.data.flags.byte.hi);
            } else {
                PowerState_enter_rage_mode(((void *)o->owner->power));
                Activities_StartPowerAttackRadialTwin(&o->owner->activity.data.flags.byte.hi);
            }
            return 1;
        }
    }
    {
        int s = o->owner->activity.data.id;
        if (s != 0x26 && s != 0x27 && s != 0x28 && s != 0xce && s != 0xcf && s != 0xd0 && s != 0xd1) goto out;
    }
    if (!o->owner->activity.data.flags.half.f1) {
        s8 i = 0;
        u8 *g = sda_m7068;
        for (; i < o->owner->nearby_count; i++) {
            T *e = Member(o->owner, i);
            if (e->combat_mgr != 0 && e != sda_m77d8) {
                float v = 0.4f * Rng_float(&sda_m6630) + 0.4f;
                void *w = sda_m7708;
                CombatManager *rr = Member(o->owner, i)->combat_mgr;
                if (rr->active != 0 && ((void *)rr->owner->power) == 0) {
                    u8 t = 0;
                    if (g[1] || sda_m7068[0]) t = 1; /* DOL: [1] through the hoisted pointer (r31), [0] sda-direct (lbz -0x7068(r13) at 0x8002d644) */
                    if (!t) {
                        fn_80134e9c(((void *)rr->steering), w, v);
                        fn_80127128(((void *)rr->navigator));
                    }
                }
            }
        }
    }
out:
    return 0;
}
