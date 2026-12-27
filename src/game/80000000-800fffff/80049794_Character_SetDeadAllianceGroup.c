/* 80049794 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetDeadAllianceGroup; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   alliance_group, char_type, combat_mgr, health: include/include/character_generated.h. previous_group (+0x231) gets the old group here.
   navigator (+0x104), its owner (+0x24) and target (+0x2c): 8002a10c, 8012aa80.
   800ab148 sets a group bit for relation 3 (hostile). See 800ab230 and the group test at 801c631c. */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct TargetModule { char p[0x24]; Character *owner; char p28[4]; Character *target; } TargetModule;
extern unsigned D_8038ca98[];
extern void AllianceGroups_MoveMember(unsigned *, u8, u8);
extern void TargetModule_request_target(TargetModule *, int, int, int);
extern void Tactics_DropFriendlyTargets(void *);
static inline unsigned hostile(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
static inline void team(Character *o, int t) {
    CombatManager *p;
    if (o->alliance_group == t) return;
    o->previous_group = o->alliance_group;
    AllianceGroups_MoveMember(D_8038ca98, o->alliance_group, t);
    o->alliance_group = t;
    if (o->char_type != CT_HYDRA && o->char_type != CT_HYDRA_MOTHERHEAD && o->char_type != CT_HYDRA_HEADLESS_NECK && o->char_type != CT_HYDRA_DECAPITATED_HEAD && o->char_type != CT_HYDRA_MOTHERHEAD_HEADLESS_NECK && o->char_type != CT_HYDRA_MOTHERHEAD_DECAPITATED_HEAD && o->char_type != CT_DUMMY_COLLISION && o->char_type != CT_DUMMY_COLLISION_NOT_BOW_TARGETTABLE) {
        o->flags235.b1 = D_8038ca98[(u8)t] >> 1;
    }
    p = o->combat_mgr;
    if (p != 0 && p->active != 0 && p->navigator->target != 0) {
        if (!hostile(p->navigator->target->alliance_group, p->navigator->owner->alliance_group)) TargetModule_request_target(p->navigator, 0, 1, 0);
    }
    Tactics_DropFriendlyTargets(&o->health);
}
void Character_SetDeadAllianceGroup(Character *o) {
    o->flags233.b1 = 1;
    team(o, 0x13);
}
