/* 80027898 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actb7_Throw_dtor */
/* Field names: character_generated.h; attack_target (80022df4 sets it when an attack starts). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/player_progress.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44();
};
struct Actb7_Throw;
extern "C" {
extern char D_803c6124[];
extern Character *sda_m7708;
void GetVelocity__11Actb7_ThrowFP2V4i(Actb7_Throw *, void *, int);
void Release__11Actb7_ThrowFP2V4(Actb7_Throw *, void *);
void Score_AddXp(void *, int, int, int, int, int, int);
void WeaponTrails_StopTemporary(void *, void *);
void WeaponTrails_Stop(void *, void *);
}
/* 0x80023018 */
struct CombatActivity : Activity {
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    virtual ~CombatActivity() {
        Character *w = owner;
        w->flags5d1.b1 = 0;
        if (w->flags5d1.b0) {
            if (w->char_type != 0) WeaponTrails_StopTemporary(D_803c6124, (w));
            else WeaponTrails_Stop(D_803c6124, (w));
        }
        owner->attack_target = 0;
        owner->flags235.b4 = 0;
        owner->anim.flags.b1 = 0;
        w = owner;
        if (w->char_type == 0) {
            w->flags236.b2 = 1;
            owner->progress->x0.b4 = 0;
            owner->progress->x0.b6 = 0;
        } else {
            w->flags236.b5 = 0;
        }
    }
};
/* 0x80023fc0 */
struct CombatActivity2 : CombatActivity {
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    virtual ~CombatActivity2() {
        Character *w = owner;
        w->flags5d0.b7 = w->flags5d0.b5 = w->flags5d0.b6 = 0;
        w = owner;
        w->flags233.b6 = 1;
        w->flags233.b7 = 0;
    }
};
struct Actb7_Throw : CombatActivity2 {
    char p10[8];
    Character *victim;
    u32 victim_uid;
    virtual ~Actb7_Throw();    /* first: the compiler writes the class table with this source */
    virtual void Update();
    virtual void AnimEnded();
};
static inline u8 valid(Actb7_Throw *t) {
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
Actb7_Throw::~Actb7_Throw() {
    owner->flags5d0.b4 = 0;
    if (valid(this) && f6 == 2) {
        float v[3];    /* 80029264 stores three floats */
        GetVelocity__11Actb7_ThrowFP2V4i(this, v, 0);
        Release__11Actb7_ThrowFP2V4(this, v);
        if (get(owner)) {
            if (((CharacterCalls *)get(owner))->v44()) Score_AddXp(&sda_m7708->progress->score, 0, 0xfa, 0x18, 0, 0, -1);
        }
    }
}
