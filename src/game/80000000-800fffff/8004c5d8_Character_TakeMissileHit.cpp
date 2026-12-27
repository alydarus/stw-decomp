/* 8004c5d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeMissileHit */
/* Field names: battlestats_generated.h; character_generated.h; bone_map (skeleton_generated.h); activity_id (8003fa74
   +0x24c..0x2cc); spawn_point (80044474 stores the class 8032c0f4 object that made the character). */
//CPP
#include "match/ctx.h"
#include "match/anim_clip.h"

/* Hit handling: block / parry, damage, hit points, scoring, reaction. Helpers follow the original's blocks:
   Clamp(): the stat index is kept and tested although it is the constant 4 (li r4,4 ; cmpwi r4,6 at 0x8004c7ac).
   Damage(): only a player attacker (cmpwi/bne at 0x8004c798/0x8004c7a8) scales the base by a stat; both ways meet at mr r18,r6, 0x8004c848.
   Origin(): the bone translation is loaded m[11], m[7], m[3] (lfs at 0x8004c8ac, 0x8004c8b4, 0x8004c8bc) before the three stores.
   HitPoints(): its damage parameter is 16 bits wide (clrlwi r19,r18,16 at 0x8004c974), separate from the 32-bit damage in r18. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bits;
typedef struct Bits2 { u8 hi : 2, m : 2, lo : 4; } Bits2;
struct Hd { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual void w75(); virtual void f138(void *, int, int, int); };
typedef struct Cfg {
    char p0[4]; f32 mass; char p8[0x40 - 8]; u16 impact_level_remap[9]; s16 max_health; char p54[0x63 - 0x54]; s8 arrow_block_skill; char p64[4];
    u8 missile_damage; u8 missile_defence; char p6a[0x76 - 0x6a]; u8 experience; Bits2 b77; Bits b78; char p79; Bits b7a; Bits b7b;
} Cfg;
typedef struct Sk { char p0[0x60]; f32 damage_scale[6][3]; char pa8[8]; int weapon_tier[6]; } Sk;
struct Obj;
typedef struct Tbl { char p0[4]; int x4; char p8[4]; AnimClip *anim_data[0x100]; char p[0x624 - 0x40c]; u8 bone_map[0x40]; } Tbl;
typedef struct Mtx { f32 m[16]; } Mtx;
typedef struct Cnt { char p0[0x1a]; s16 power; char p1c[4]; void *owner; char p24[0x80 - 0x24]; char swarm[4]; } Cnt;
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual int vf8();
    char p4[2]; u16 uid; char p8[0xbc - 8]; char *progress; Cnt *power; int char_type; void *spawn_point; char pcc[0x188 - 0xcc];
    Tbl *skeleton; Mtx *bone_matrices; char p190[0x198 - 0x190]; f32 anim_time; char p19c[0x1ac - 0x19c]; int anim_id; char p1b0[0x233 - 0x1b0];
    Bits b233; Bits b234; Bits b235; char p236[0x23a - 0x236]; Bits b23a; char p23b[0x24c - 0x23b]; Bits b24c[2];
    char p24e[0x254 - 0x24e]; int activity_id; char p258[0x310 - 0x258]; Cfg *stats; char p314[0x31a - 0x314]; s16 health_hp;
    char p31c[0x34c - 0x31c]; int health_mode; char p350[0x53c - 0x350]; Hd *order_cur; char p540[0x5d0 - 0x540]; Bits b5d0;
    char p5d1[0x5fc - 0x5d1]; u8 missile_hits;
};
typedef struct Gst { char p0[0x74a]; u16 x74a; u16 x74c; char p74e[4]; Bits b752; } Gst;
extern "C" {
extern Gst D_80448bc0;
extern Mtx D_80350938;
extern char D_8038d9e0[];
typedef struct Tuning { char p0[0x2d28]; f32 x2d28; } Tuning;
extern Tuning D_803c2e54;
extern char D_803c1e58[];
extern char D_803c8678[];
extern Obj *sda13_m7708;
extern f32 sda_m7704;
extern char *sda13_m7504;
extern int sda13_m6630;
extern const float sda2_m796c = 150.0f;
extern const float sda2_m7968 = 10.0f;
extern const float sda2_m7964 = 40.0f;
u8 hit_precheck_invulnerable(f32, Obj *, int *, Obj *, u8, u8);
void Character_SpawnMissileBlockEffect(Obj *, f32, Obj *, int);
u8 attack_comes_from_front(Obj *, void *);
u32 character_missile_block_check(Obj *, void *, Obj *, u8, Bits *);
void ScoreCounters_AddEvent(char *, int);
void PowerState_spend_power(Cnt *, int);
void LightList_StartArrowFlash(char *, f32, V4 *);
void Swarm_start_on_target(char *, Obj *, void *);
void Character_AlertNeighboursOfHit(Obj *, Obj *, int);
void Character_notify_ai_of_hit(Obj *, Obj *, int);
int Character_ApplyDamage(Obj *, int, Obj *, int);
void Character_TakeSimpleDamage(Obj *, int, Obj *);
void CountHit__7TacticsFP9Character(Cfg **, Obj *);
void Activities_StartZombieRiseFrom(Bits *, Obj *);
void SoundSystem_PlayCharacterSound(Obj *, int, int);
void Speech_react_to_hit(Obj *);
void Speech_say_line5_if_near(Obj *);
void Speech_say_line6_if_near(Obj *);
void Character_AwardRescueXp(Obj *, bool);
char *Ent_CHARACTER_NAME_OVERRIDE_find(Obj *);
void CharacterNames_MakeName(char *, char *, int, int);
int Character_GetHealthBarPicture(Obj *);
void HealthBars_QueueHit(char *, void *, char *, int, int, int, int);
void Character_SpawnBloodSpurt(Obj *, void *, bool, int);
void Activities_StartExplosiveDeath(Bits *, Obj *, int, int);
void Light__5BurnsFP9CharactersfPv(char *, Obj *, int, f32, Obj *);
void Speech_react_to_kill(Obj *);
void Score_AddXp(char *, int, int, int, int, int, int);
void Score_BowKill(char *, u8, s16);
int Rng_int(char *, int);
void Character_RumbleShort(Obj *);
void Character_StartImpactReaction(Obj *, u16, Obj *, V3 *, int);
void Character_StartImpactReactionFrom(Obj *, u16, void *, V3 *, int);

}
// DOL keeps the stat index live (li r4,4; cmpwi r4,6 at 0x8004c7ac): the index is an enum-typed parameter.
enum StatId { ST_NONE = -1, ST0, ST1, ST2, ST3, ST4, ST5, NSTAT };
static inline StatId Clamp(StatId i) { if (i >= NSTAT) return ST0; return i; }
static inline f32 Stat(Sk *s, StatId i) {
    u8 j;
    i = Clamp(i);
    j = s->weapon_tier[i];
    if (j >= 3) j = 0;
    return s->damage_scale[i][j];
}
static inline u32 Calc(Obj *a, u32 base, u8 b6, u8 b7) {
    f32 m = Stat((Sk *)a->progress, ST4);
    s16 s = 0;
    if (b7) base = s;
    else if (b6) s = 200;
    return (int)(m * (f32)(int)(base + s));
}
static inline Mtx *Bone(Obj *o, s8 id) {
    Tbl *t = o->skeleton;
    u8 k;
    if (t == 0) return &D_80350938;
    k = id;
    if (id < 0x23) k = t->bone_map[id];
    if (k >= t->x4) k = t->bone_map[0];
    return &o->bone_matrices[k];
}
// DOL re-reads o->b5d0 for the bit-0 test (lbz r3,0x5d0(r31) at 0x8004cecc): bit read through a Bits reference.
static inline u8 Bit0(const Bits &b) { return b.b0; }
static inline u8 Busy(Obj *o) {
    u8 q = 0;
    if (o->b5d0.b4 || o->health_mode == 2 || o->health_mode == 4 || o->b233.b7) q = 1;
    return q;
}
static inline u16 Remap(Obj *o, u16 s) {
    u16 r;
    if (s >= 9) {
        r = s;
    } else {
        u16 v = o->stats->impact_level_remap[s & 0xf];
        if (v != (s & 0xf)) r = v; else r = s;
    }
    return r;
}
static inline int Round(f32 x) {
    if (x >= 0.0f) return (int)(0.5f + x);
    return (int)(x - 0.5f);
}

static inline void Credit(Obj *o, Obj *by) {
    if (by == sda13_m7708) Speech_react_to_hit(o);
    else Speech_say_line5_if_near(by);
}
static inline Bits *Mark(Obj *o) {
    Bits *p = o->b24c;
    p[0].b6 = 1;
    p[0].b3 = 1;
    p[1].b4 = 1;
    return p;
}
static inline u8 Down(Obj *o) {
    u8 c = 0;
    if (o->b5d0.b4 || o->health_mode == 2 || o->health_mode == 3) c = 1;
    return c;
}
static inline u8 Elite(Obj *o) {
    switch (o->char_type) {
    case 0x17: case 0x18: case 0x21: case 0x22: case 0x4a: case 0x4b:
        return 1;
    }
    return 0;
}
static inline u8 Heavy(Bits *f) {
    u8 h = 0;
    if (f->b7 || f->b6) h = 1;
    return h;
}
static inline void Push(Obj *o, Obj *by) {
    Character_AlertNeighboursOfHit(o, by, 3);
    Character_notify_ai_of_hit(o, by, 3);
}
static inline void Set(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline u8 IsPlayer(const Obj *o) { return o->char_type == 0; }
static inline u32 Damage(Obj *a, u8 b6, u8 b7) {
    u32 base = a->stats->missile_damage;
    if (a->char_type == 0) return Calc(a, base, b6, b7);
    return base;
}
static inline void Origin(V4 *v, Mtx *m) {
    f32 z = m->m[11];
    f32 y = m->m[7];
    f32 x = m->m[3];
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void Penalty(Obj *o, Obj *by, int why) {
    char *q = by->progress + 0xd0;
    Score_AddXp(q, 0, -o->vf8(), why, 0, 0, -1);
    ScoreCounters_AddEvent(by->progress + 0x108, 4);
}
static inline void Kill(Obj *o, Obj *by, int hp, u8 hit, int part) {
    if (hp != 0 && by) {
        if (by->char_type == 0) {
            Speech_react_to_kill(o);
            if (hit) {
                if (part == 6) {
                    char *q = by->progress + 0xd0;
                    Score_AddXp(q, 2, o->vf8(), 0x29, 0, 0, -1);
                }
                Score_BowKill(by->progress + 0xd0, o->stats->experience, o->stats->max_health);
            } else {
                if (Elite(o)) Penalty(o, by, 0x16); else Penalty(o, by, 0x15);
            }
        } else {
            Speech_say_line6_if_near(by);
        }
    }
}
static inline int HitPoints(Obj *o, u16 dmg, int part, u8 crit, u8 raw, u32 &ret) {
    int hp = dmg;
    if (crit && o->stats->b78.b5) hp = 0;
    if (part == 6 && o->stats->b78.b3) {
        hp = o->health_hp;
    } else {
        if (crit) hp <<= 1;
        if (part == 6) ret = 1;
        if (!raw) {
            u8 k = o->stats->missile_defence;
            if (k != 0) hp = (int)((f32)hp * ((100.0f - (f32)k) / 100.0f));
        }
        if (IsPlayer(o)) hp = Round(sda_m7704 * (f32)(int)((f32)hp * D_803c2e54.x2d28 + 0.5f));
    }
    return hp;
}
static inline bool Held(Obj *o) { return o->b234.b7; }
extern "C" u32 Character_TakeMissileHit(Obj *o, void *dir, Obj *att, void *source, int type, u8 p7, u8 p8, u8 p9, Bits *fl, f32 f)
{
    int res;
    V4 mv;
    V4 v;
    char buf[260];
    f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to mv.w below (fix for PC port) */
    u8 hard;
    u8 front;
    u32 ret;
    u32 dmg;
    int sv;
    int hp;
    int r;
    bool dead;
    u8 ok;
    u8 kd;
    u16 st;

    hard = Heavy(fl);
    if (hit_precheck_invulnerable(f, o, &res, att, p7, hard)) {
        if (res == 1) Character_SpawnMissileBlockEffect(o, f, att, type);
        return res;
    }
    if (IsPlayer(o)) {
        D_80448bc0.b752.b1 = 1;
        D_80448bc0.x74c++;
    }
    front = attack_comes_from_front(o, dir);
    if (o->b5d0.b6 && front && !hard) {
        u32 b = character_missile_block_check(o, dir, att, p7, fl);
        if (b) {
            if (IsPlayer(o)) {
                D_80448bc0.b752.b2 = 1;
                D_80448bc0.x74a++;
                ScoreCounters_AddEvent(o->progress + 0x108, 5);
            }
            Character_SpawnMissileBlockEffect(o, f, att, type);
            return b;
        }
    }
    ret = 0;
    if (o->char_type == 0x32) ret = 1;
    if (p9) {
        dmg = 0x32;
    } else if (att) {
        u8 b6 = fl->b6; dmg = Damage(att, b6, fl->b7); if (b6) {
            Mtx *mt;
            PowerState_spend_power(att->power, 100);
            mt = Bone(o, type);
            Origin(&mv, mt); mv.w = w;
            LightList_StartArrowFlash(D_8038d9e0, 1.0f, &mv);
        }
        if (fl->b7) {
            Cnt *c;
            if (o->b233.b6 || o->b234.b7) return 3;
            c = att->power;
            if (c->power >= 100) {
                Swarm_start_on_target(c->swarm, o, c->owner);
                PowerState_spend_power(c, 100);
            }
            if (p7 && att) {
                Push(o, att);
            }
            return 1;
        }
    } else {
        dmg = 0x32;
    }
    hp = HitPoints(o, dmg, type, p8, p9, ret);
    if (o->b234.b6 && !o->stats->b7b.b4) return 1;
    sv = o->health_hp;
    r = Character_ApplyDamage(o, hp, att, 0);
    dead = r == 0;
    if (o->b23a.b1) {
        if (!dead || o->stats->b7a.b1) Character_TakeSimpleDamage(o, hp, att);
        return 1;
    }
    if (o->char_type == 0x3f || o->char_type == 0x48) {
        int m = 1;
        if (fl->b6) m = 3;
        else if (fl->b7) m = 4;
        else if (p8) m = 2;
        o->order_cur->f138(source, hp, m, 0);
        CountHit__7TacticsFP9Character(&o->stats, att);
        return 0;
    }
    if (o->char_type == 0x15 && o->anim_id == 0xc9 && o->anim_time < 0.05f * (f32)o->skeleton->anim_data[o->anim_id]->meta.impact.start_pain) {
        Activities_StartZombieRiseFrom(Mark(o), att);
        return 1;
    }
    if (p7 && att) Character_AlertNeighboursOfHit(o, att, 3);
    if (!o->b23a.b1) {
        if (!dead) {
            SoundSystem_PlayCharacterSound(o, 0xf, -1);
            if (att) {
                Credit(o, att);
            }
        } else {
            SoundSystem_PlayCharacterSound(o, 0x2b, -1);
            if (att) {
                Speech_say_line6_if_near(att);
                if (att->anim_id == 0x66) SoundSystem_PlayCharacterSound(o, 0x2f, -1);
                else SoundSystem_PlayCharacterSound(o, 0x11, -1);
            } else {
                SoundSystem_PlayCharacterSound(o, 0x11, -1);
            }
        }
    }
    if (att && IsPlayer(att)) {
        char *s;
        Character_AwardRescueXp(o, dead);
        s = Ent_CHARACTER_NAME_OVERRIDE_find(o);
        if (s == 0) {
            CharacterNames_MakeName(D_803c1e58, buf, o->char_type, o->uid);
            s = buf;
        }
        HealthBars_QueueHit(sda13_m7504 + 0xcd4, o->spawn_point, s, Character_GetHealthBarPicture(o), o->stats->max_health, sv, r);
    }
    Character_SpawnBloodSpurt(o, dir, dead, type);
    kd = hard;
    st = 9;
    if (o->stats->b77.m) {
        if (!Down(o)) {
            if ((dead || p8) && o->activity_id != 0xbf) {
                Activities_StartExplosiveDeath(Mark(o), att, 0, 0);
            }
            return 0;
        }
    }
    if (!dead && att) {
        Credit(o, att);
    }
    if (p8) Light__5BurnsFP9CharactersfPv(D_803c8678, o, 0, 3.0f, att);
    ok = 0;
    if (!o->b5d0.b2 || (!front && !Bit0(o->b5d0))) ok = 1;
    if (dead) {
        Kill(o, att, sv, p7, type);
        o->missile_hits++;
        if (o->b234.b7 || hard) {
            st = 0x17;
            kd = 1;
        } else if (o->b234.b6) {
            st = 0xd;
        } else if (o->stats->mass < sda2_m796c && type == 5) {
            st = 0x17;
            kd = Held(o);
        } else {
            st = 0xc;
        }
    } else {
    if (!Busy(o) && ok) {
        if (o->b234.b7) {
            st = 0x14;
            kd = 1;
        } else if (o->b234.b6) {
            st = 0xd;
            kd = 1;
        } else if (att && att->char_type == 0x11) {
            st = 0;
        } else if (o->stats->arrow_block_skill > 0) {
            st = 0;
        } else if (Rng_int((char *)&sda13_m6630, 2)) {
            st = 2;
        } else {
            st = 1;
        }
        if (p7 && att) Character_notify_ai_of_hit(o, att, 3);
    } else {
    if (!Busy(o) && !ok) {
        o->b235.b2 = 1;
        if (o == sda13_m7708) Character_RumbleShort(o);
        else if (att && IsPlayer(att)) Character_RumbleShort(att);
        st = 9;
    } else if (att && IsPlayer(att)) {
        Character_RumbleShort(att);
        st = 9;
    }
    }
    }
    CountHit__7TacticsFP9Character(&o->stats, att);
    if (st != 9) {
        Set(&v, 0.0f, 0.0f, 0.0f);
        if (fl->b6 && dead) {
            v.x = 0.0f;
            v.y = sda2_m7968;
            v.z = sda2_m7964;
        }
        if (!kd) st = Remap(o, st);
        if (att) Character_StartImpactReaction(o, st, att, (V3 *)&v, type);
        else Character_StartImpactReactionFrom(o, st, dir, (V3 *)&v, type);
    }
    if (IsPlayer(o)) {
        if (o->b233.b6) ret = 0;
        else ret = 1;
    }
    return ret;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Cfg, AT(Cfg, mass, Shared_BattleStats, mass) && AT(Cfg, impact_level_remap, Shared_BattleStats, impact_level_remap) && AT(Cfg, max_health, Shared_BattleStats, max_health) &&
    AT(Cfg, arrow_block_skill, Shared_BattleStats, arrow_block_skill) && AT(Cfg, missile_damage, Shared_BattleStats, missile_damage) && AT(Cfg, missile_defence, Shared_BattleStats, missile_defence) &&
    AT(Cfg, experience, Shared_BattleStats, experience) && AT(Cfg, b77, Shared_BattleStats, flags77) && AT(Cfg, b78, Shared_BattleStats, flags78) &&
    AT(Cfg, p79, Shared_BattleStats, flags79) && AT(Cfg, b7a, Shared_BattleStats, flags7a) && AT(Cfg, b7b, Shared_BattleStats, flags7b));
SAME_LAYOUT(Obj, AT(Obj, uid, Shared_Character, uid) && AT(Obj, progress, Shared_Character, progress) && AT(Obj, power, Shared_Character, power) &&
    AT(Obj, char_type, Shared_Character, char_type) && AT(Obj, spawn_point, Shared_Character, spawn_point) && AT(Obj, skeleton, Shared_Character, anim.skeleton) &&
    AT(Obj, bone_matrices, Shared_Character, anim.bone_matrices) && AT(Obj, anim_time, Shared_Character, anim.time) && AT(Obj, anim_id, Shared_Character, anim.clip_id) &&
    AT(Obj, b233, Shared_Character, flags233) && AT(Obj, b234, Shared_Character, flags234) && AT(Obj, b235, Shared_Character, flags235) &&
    AT(Obj, b23a, Shared_Character, flags23a) && AT(Obj, b24c, Shared_Character, activity) && AT(Obj, activity_id, Shared_Character, activity.data.id) &&
    AT(Obj, stats, Shared_Character, health.stats) && AT(Obj, health_hp, Shared_Character, health.hp) && AT(Obj, health_mode, Shared_Character, health.mode) &&
    AT(Obj, order_cur, Shared_Character, order_cur) && AT(Obj, b5d0, Shared_Character, flags5d0) && AT(Obj, missile_hits, Shared_Character, missile_hits));
