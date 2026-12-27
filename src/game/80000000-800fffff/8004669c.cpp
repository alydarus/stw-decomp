/* 8004669c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Kill__9CharacterFP9Character */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

#include "match/ctx.h"
/* A character is killed (by killer, or by nothing): marks it dead, frees its body and, when the player
   made the Kill, gives the player the score of its kind. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bt { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct BattleStats { char p[0x52]; short score; char p54[0x76 - 0x54]; u8 scoreType; };
struct Player { char p[0xd0]; char scoreBoard[4]; };
struct Character;
struct Character {
    D10(a) D10(b) D10(c) D10(d) virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual u8 IsHostile();
    char p4[0xbc - 4]; Player *player; char pc0[4]; int char_type; char pc8[0x230 - 0xc8]; u8 group_at_death; char p231; u8 alliance_group; Bt f233; char p234[3]; u8 kill_flag; u8 killed; Bt f239; Bt f23a;
    char p23b[0x310 - 0x23b]; BattleStats *kind; char p314[0x548 - 0x314]; void *effect; char p54c[0x580 - 0x54c]; int health; char p584[0x5e4 - 0x584];
    Character *target; u32 targetId; char p5ec[0x614 - 0x5ec]; void *body; char p618[0xe50 - 0x618]; char highlight[4];
    void Kill(Character *killer);
};
struct Handle { char p[6]; u16 id; };
struct G { char p[POOL_AT(0x350)]; int x350[1]; };
extern G D_80358f58;
extern Character *sda_m7708;    /* the player */
extern "C" {
void GridElement_character_killed(void *, Character *);
void CombatManager_Reset(void *);
void Character_SetAllianceGroup(Character *, int);
void Character_ClearUseObject(Character *);
void Highlight_StartDarken(void *);
void Score_AddXp(void *, int, int, int, int, int, int);
void Score_Kill(void *, u8, short);
}
static inline Character *Target(Character *c) { if (c->target && c->targetId != ((Handle *)c->target)->id) c->target = 0; return c->target; }
void Character::Kill(Character *killer) {
    f239.b1 = (u8)IsHostile();
    f233.b1 = 1;
    f23a.b1 = 1;
    health = 0;
    GridElement_character_killed(body, this);
    if (f23a.b0) {
        if (effect) CombatManager_Reset(effect);
        return;
    }
    if (!killer && f239.b1 && Target(this) == sda_m7708) {
        Score_AddXp(sda_m7708->player->scoreBoard, 1, 100, 0x1a, 0, 0, -1);
        Score_Kill(sda_m7708->player->scoreBoard, kind->scoreType, kind->score);
    } else if (killer && f239.b1 && killer == sda_m7708) {
        Score_Kill(sda_m7708->player->scoreBoard, kind->scoreType, kind->score);
    }
    if (alliance_group < 0x13) {
        D_80358f58.x350[char_type]--;
        group_at_death = alliance_group;
        Character_SetAllianceGroup(this, 0x13);
    }
    killed = 1;
    Character_ClearUseObject(this);
    if (killer && killer->char_type == 0) kill_flag = 1;
    else if (Target(this) && Target(this)->char_type == 0) kill_flag = 1;
    if (f239.b6) Highlight_StartDarken(highlight);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(BattleStats, AT(BattleStats, score, Shared_BattleStats, max_health) && AT(BattleStats, scoreType, Shared_BattleStats, experience));
SAME_LAYOUT(Character, AT(Character, player, Shared_Character, progress) && AT(Character, char_type, Shared_Character, char_type) && AT(Character, group_at_death, Shared_Character, group_at_death) &&
    AT(Character, p231, Shared_Character, previous_group) && AT(Character, alliance_group, Shared_Character, alliance_group) && AT(Character, f233, Shared_Character, flags233) &&
    AT(Character, kill_flag, Shared_Character, kill_flag) && AT(Character, killed, Shared_Character, death_trigger_pending) && AT(Character, f239, Shared_Character, flags239) &&
    AT(Character, f23a, Shared_Character, flags23a) && AT(Character, kind, Shared_Character, health.stats) && AT(Character, effect, Shared_Character, combat_mgr) &&
    AT(Character, health, Shared_Character, nearby_count) && AT(Character, target, Shared_Character, last_attacker) && AT(Character, targetId, Shared_Character, last_attacker_uid) &&
    AT(Character, body, Shared_Character, link.cell));
