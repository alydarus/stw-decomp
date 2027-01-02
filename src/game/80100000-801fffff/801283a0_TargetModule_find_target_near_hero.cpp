/* TargetModule_find_target_near_hero @ 801283a0  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Carbon (draft); cleanup: Claude Opus 5.5; independent review: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6)
   Xbox partner 0xc6fe0 (tier B). V4 members follow out-of-line Xbox methods: V4(x,y,z) 0x1ad190, operator- 0x1ad760 (returns a new vector),
   rotY 0x1ada20 (x saved before cos/sin; name as in include/include/game/inl_shared.h), magXZ2 0x1ad550 (thiscall, returns x*x + z*z;
   the name describes that body; inlining the expression by hand gives 294 words, so the call boundary is real).
   Names from include/include: Character pos (+0x14..+0x20, pos_w lane), yaw (+0x50), flags233 (+0x233, 0x40 = DEAD), Health at +0x310
   (stats +0x0, hp +0xa), combat_mgr (+0x548); CombatManager navigator (+0x104), melee_flag (+0x11c); BattleStats max_health (+0x52,
   read with lha here and movsx on Xbox, so s16); EntityManager (only its address is used here). Navigator object = T_80125414
   (TargetModule_ctor, 0xd0 bytes); grid entries from Grid_GetCellsInRadius = S_80071c04 (list head +0x100, next +0x61c; at most 3x3 cells for r = 12).
   The navigator target test T_80125414::x2c_x98 (order_flags +0x3c bit 0x08 ? handle +0x98 looked up with EntityManager_get_entity_mapped and
   virtual slot 42 at vtable +0xb0, VO::s42 from the shared include/match/N1/vt.h : +0x2c) is the inline the ring posts 8002a10c etc. use;
   its result is only compared with self->search_dir_y, so it is void *. Other names are offsets/addresses. */
#include "match/ctx.h"
#include "match/N1/vt.h"

extern "C" {
f64 cos(f64);
f64 sin(f64);
}

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
struct S_80071c04 {
    u8 pad0[0x100];
    void *first;
};
struct V4_801283a0 : V4 {
    V4_801283a0() {}
    V4_801283a0(f32 vx, f32 vy, f32 vz) : V4(vx, vy, vz) {}
    V4_801283a0 operator-(const V4_801283a0 &o) const { return V4_801283a0(x - o.x, y - o.y, z - o.z); }
    void rotY(f32 a) {
        f32 t = x;
        f32 c = cos(a);
        f32 s = sin(a);
        x = x * c + z * s;
        z = t * -s + z * c;
    }
    f32 magXZ2() const { return x * x + z * z; }
};

struct Character;
struct Character;

struct Nav_3c {
    u8 : 4;
    u8 b4 : 1; /* only bit 0x08 is read here */
    u8 : 3;
};

struct TargetModule {
    u8 pad0[0x2c];
    Character *target;
    u8 pad30[0x3c - 0x30];
    Nav_3c order_flags;
    u8 pad3d[0x98 - 0x3d];
    u32 wantedId;
    u8 pad9c[0xd0 - 0x9c];
    inline void *x2c_x98();
};



struct Flags233_801283a0 {
    u8 b0 : 1;
    u8 dead : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    u8 b6_7 : 2;
};

/* functions of this file on the shared Character */
struct Character_801283a0 : Character {
    bool dead() const { return flags233.b1; }
};


struct T_801283a0 {
    u8 pad0[0x24];
    Character *owner;
    u8 pad28[0x2c - 0x28];
    Character *target;
    u8 pad30[0x80 - 0x30];
    Character *named_target;
};

struct EntityManager;

extern "C" {
extern EntityManager D_8035b330;
extern void *D_80478748;
VO *EntityManager_get_entity_mapped(EntityManager *, u32);
bool TargetModule_is_free_target(T_801283a0 *, Character *, f32);
void TargetModule_set_target(T_801283a0 *, Character *, s32, f32);
void Speech_say_line8_if_near(Character *);
void Grid_GetCellsInRadius(void *, const V4 *, f32, S_80071c04 **, s32, u8 *);
bool TargetModule_can_attack(T_801283a0 *, Character *, s32, s32, f32);
}

inline void *TargetModule::x2c_x98() {
    if (order_flags.b4) {
        if (wantedId != 0) {
            return EntityManager_get_entity_mapped(&D_8035b330, wantedId)->s42();
        }
        return 0;
    }
    return target;
}

/* Looks for an enemy near the hero (named_target) that this fighter should take on.
   1. The hero has less than a quarter of his health: of the enemies that attack him, one that has him as its target. First choice is one in melee behind
      him, then one behind him within 4 units, then one in melee less than 0.75 in front, then any. The fighter says a line about it.
   2. Otherwise, or when there is none: the best of all enemies within 12 units of the hero. Those with b5 of flags233 come first. */
extern "C" void TargetModule_find_target_near_hero(T_801283a0 *self) {
    Character *hero = self->named_target;
    s32 attackers = hero->enemy_count;
    if (hero->health.hp < (hero->health.stats->max_health >> 2)) {
        V4_801283a0 forward(0.0f, 0.0f, 1.0f);
        forward.rotY(hero->yaw);
        Character *choice[3] = { 0, 0, 0 };
        Character *enemy;
        for (s32 i = 0; i < attackers; i++) {
            enemy = self->named_target->enemies.items[i];
            if (enemy != self->target && enemy->combat_mgr) {
                void *aimedAt = enemy->combat_mgr->navigator->x2c_x98();
                if (aimedAt == self->named_target && TargetModule_is_free_target(self, enemy, 144.0f)) {
                    if (!choice[2]) {
                        choice[2] = enemy;
                    }
                    f32 fromHeroZ, enemyX, fromHeroX, enemyZ, ahead;
                    Character *ofHero = self->named_target;
                    enemyZ = enemy->pos.z;
                    fromHeroZ = enemyZ - ofHero->pos.z;
                    enemyX = enemy->pos.x;
                    fromHeroX = enemyX - ofHero->pos.x;
                    ahead = fromHeroX * forward.x + fromHeroZ * forward.z;
                    if (enemy->combat_mgr->melee_flag == 1) {
                        if (ahead <= 0.0f) {
                            Character *me = self->owner;
                            TargetModule_set_target(self, enemy, 1, V4_801283a0(enemyX - me->pos.x, enemy->pos.y - me->pos.y, enemyZ - me->pos.z).magXZ2());
                            Speech_say_line8_if_near(self->owner);
                            return;
                        }
                        if (ahead < 0.75f && !choice[1]) {
                            choice[1] = enemy;
                        }
                    } else {
                        if (ahead < 0.0f && (fromHeroX * fromHeroX + fromHeroZ * fromHeroZ) < 16.0f && !choice[0]) {
                            choice[0] = enemy;
                        }
                    }
                }
            }
        }
        if (choice[0]) {
            TargetModule_set_target(self, choice[0], 1, ((*(V4_801283a0 *)&choice[0]->pos) - (*(V4_801283a0 *)&self->owner->pos)).magXZ2());
            Speech_say_line8_if_near(self->owner);
            return;
        }
        if (choice[1]) {
            TargetModule_set_target(self, choice[1], 1, ((*(V4_801283a0 *)&choice[1]->pos) - (*(V4_801283a0 *)&self->owner->pos)).magXZ2());
            Speech_say_line8_if_near(self->owner);
            return;
        }
        if (choice[2]) {
            TargetModule_set_target(self, choice[2], 1, ((*(V4_801283a0 *)&choice[2]->pos) - (*(V4_801283a0 *)&self->owner->pos)).magXZ2());
            Speech_say_line8_if_near(self->owner);
            return;
        }
    }

    u8 cellCount;
    S_80071c04 *cells[9];
    Grid_GetCellsInRadius(D_80478748, &(*(V4_801283a0 *)&self->named_target->pos), 12.0f, cells, 9, &cellCount);
    Character *bestOther, *best;
    best = 0;
    bestOther = 0;
    f32 bestOtherDistance, bestDistance;
    bestDistance = 100000.0f;
    bestOtherDistance = bestDistance;
    for (u8 i = 0; i < cellCount; i++) {
        for (Character *enemy = static_cast<Character *>(cells[i]->first); enemy != 0; enemy = enemy->link.next) {
            if (!((const Character_801283a0 *)enemy)->dead() && !enemy->flags233.b0 && TargetModule_can_attack(self, enemy, 1, 1, -1.0f)) {
                f32 enemyX, enemyZ, fromHeroX, fromHeroZ, heroDistance;
                Character *ofHero = self->named_target;
                enemyZ = enemy->pos.z;
                fromHeroZ = enemyZ - ofHero->pos.z;
                enemyX = enemy->pos.x;
                fromHeroX = enemyX - ofHero->pos.x;
                heroDistance = fromHeroX * fromHeroX + fromHeroZ * fromHeroZ;
                if (heroDistance < 144.0f) {
                    f32 fromMeX, fromMeZ;
                    Character *me = self->owner;
                    fromMeZ = enemyZ - me->pos.z;
                    fromMeX = enemyX - me->pos.x;
                    if (enemy->flags233.b5) {
                        /* compares the distance to the hero with a kept distance to the fighter (801283a0 does so; the branch below compares like with like) */
                        if (heroDistance > 16.0f && bestDistance > heroDistance) {
                            best = enemy;
                            bestDistance = fromMeX * fromMeX + fromMeZ * fromMeZ;
                        }
                    } else {
                        if (heroDistance > 4.0f) {
                            f32 myDistance = fromMeX * fromMeX + fromMeZ * fromMeZ;
                            if (bestOtherDistance > myDistance) {
                                bestOtherDistance = myDistance;
                                bestOther = enemy;
                            }
                        }
                    }
                }
            }
        }
    }
    if (best) {
        TargetModule_set_target(self, best, 1, bestDistance);
    } else if (bestOther) {
        TargetModule_set_target(self, bestOther, 1, bestOtherDistance);
    }
}
