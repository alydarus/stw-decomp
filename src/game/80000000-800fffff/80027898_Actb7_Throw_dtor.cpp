/* 80027898 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actb7_Throw_dtor */
/* Field names: character_generated.h; attack_target (80022df4 sets it when an attack starts). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
/* score and counters as in PlayerProgress_ctor (800565a8) */
struct PlayerProgress { char p0[0xd0]; char score[0x38]; char counters[0x1d8]; };

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44();
};
struct T { ActivityData base; char p10[8]; Character *victim; u32 victim_uid; };
extern "C" {
extern char D_80311b5c[];
extern char D_80311bac[];
extern char D_80311bc0[];
extern char D_803c6124[];
extern Character *sda_m7708;
void GetVelocity__11Actb7_ThrowFP2V4i(T *, void *, int);
void Release__11Actb7_ThrowFP2V4(T *, void *);
void Score_AddXp(void *, int, int, int, int, int, int);
void WeaponTrails_StopTemporary(void *, void *);
void WeaponTrails_Stop(void *, void *);
void __dt__8ActivityFv(T *, int);
}
static inline u8 valid(T *t) {
    if (!t->victim) return 0;
    if (t->victim_uid != t->victim->uid) {
        t->victim = 0;
        return 0;
    }
    return 1;
}
static inline Character *get(Character *w) {
    if (w->last_attacker && w->last_attacker_uid != w->last_attacker->uid) w->last_attacker = 0;
    return w->last_attacker;
}
extern "C" T *Actb7_Throw_dtor(T *t) {
    if (t) {
        Character *w;
        t->base.vtbl = D_80311b5c;
        t->base.owner->flags5d0.b4 = 0;
        if (valid(t) && t->base.flags.half.f6 == 2) {
            float v[3];    /* 80029264 stores three floats */
            GetVelocity__11Actb7_ThrowFP2V4i(t, v, 0);
            Release__11Actb7_ThrowFP2V4(t, v);
            if (get(t->base.owner)) {
                if (((CharacterCalls *)get(t->base.owner))->v44()) Score_AddXp(sda_m7708->progress->score, 0, 0xfa, 0x18, 0, 0, -1);
            }
        }
        if (t) {
            t->base.vtbl = D_80311bac;
            w = t->base.owner;
            w->flags5d0.b7 = w->flags5d0.b5 = w->flags5d0.b6 = 0;
            w = t->base.owner;
            w->flags233.b6 = 1;
            w->flags233.b7 = 0;
            if (t) {
                t->base.vtbl = D_80311bc0;
                w = t->base.owner;
                w->flags5d1.b1 = 0;
                if (w->flags5d1.b0) {
                    if (w->char_type != 0) WeaponTrails_StopTemporary(D_803c6124, (w));
                    else WeaponTrails_Stop(D_803c6124, (w));
                }
                t->base.owner->attack_target = 0;
                t->base.owner->flags235.b4 = 0;
                t->base.owner->anim.flags.b1 = 0;
                w = t->base.owner;
                if (w->char_type == 0) {
                    w->flags236.b2 = 1;
                    ((Bits8 *)t->base.owner->progress)->b4 = 0;
                    ((Bits8 *)t->base.owner->progress)->b6 = 0;
                } else {
                    w->flags236.b5 = 0;
                }
                __dt__8ActivityFv(t, 0);
            }
        }
    }
    return t;
}
