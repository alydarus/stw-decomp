/* 8004965c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetAllianceGroupIfAlive; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   alliance_group, char_type, combat_mgr, health: include/include/character_generated.h. previous_group (+0x231) gets the old group here.
   navigator (+0x104), its owner (+0x24) and target (+0x2c): 8002a10c, 8012aa80. */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct TargetModule { char p[0x24]; Character *owner; char p28[4]; Character *target; } TargetModule;
extern u32 D_8038ca98[];
extern void AllianceGroups_MoveMember(u32 *, int, int);
extern void TargetModule_request_target(TargetModule *, int, int, int);
extern void Tactics_DropFriendlyTargets(char *);
static inline u32 tb(u8 i) { return D_8038ca98[i]; }
void Character_SetAllianceGroupIfAlive(Character *e, int t) {
    if (!e->flags233.b3) {
        e->flags233.b1 = 0;
        if (e->alliance_group != t) {
            e->previous_group = e->alliance_group;
            AllianceGroups_MoveMember(D_8038ca98, e->alliance_group, (u8)t);
            e->alliance_group = t;
            if (e->char_type != CT_HYDRA && e->char_type != CT_HYDRA_MOTHERHEAD && e->char_type != CT_HYDRA_HEADLESS_NECK && e->char_type != CT_HYDRA_DECAPITATED_HEAD && e->char_type != CT_HYDRA_MOTHERHEAD_HEADLESS_NECK && e->char_type != CT_HYDRA_MOTHERHEAD_DECAPITATED_HEAD && e->char_type != CT_DUMMY_COLLISION && e->char_type != CT_DUMMY_COLLISION_NOT_BOW_TARGETTABLE) {
                e->flags235.b1 = tb(t) >> 1;
            }
            if (e->combat_mgr != 0 && e->combat_mgr->active != 0) {
                TargetModule *r = e->combat_mgr->navigator;
                if (r->target != 0 && !((1 << r->target->alliance_group) & tb((s8)r->owner->alliance_group))) TargetModule_request_target(r, 0, 1, 0);
            }
            Tactics_DropFriendlyTargets((char *)&e->health);
        }
    }
}
