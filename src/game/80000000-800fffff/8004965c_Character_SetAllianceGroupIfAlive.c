/* 8004965c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetAllianceGroupIfAlive; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   alliance_group, char_type, combat_mgr, health: include/include/character_generated.h. previous_group (+0x231) gets the old group here.
   navigator (+0x104), its owner (+0x24) and target (+0x2c): 8002a10c, 8012aa80. */
#include "match/ctx.h"
#include "include/game_enums.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x232]; u8 alliance_group; } P;
typedef struct { char p[0x232]; signed char alliance_group; } P2;
typedef struct { char p[0x24]; P2 *owner; char p28[4]; P *target; } Navigator;
typedef struct { u8 b0; char p1[0x104 - 1]; Navigator *navigator; } CombatManager;
typedef struct { char p[0xc4]; int char_type; char pc8[0x231 - 0xc8]; u8 previous_group; u8 alliance_group; F8 flags233; char p234; F8 flags235; char p236[0x310 - 0x236]; char health[0x44]; char p354[0x548 - 0x354]; CombatManager *combat_mgr; } E;
extern u32 D_8038ca98[];
extern void fn_800ab484(u32 *, int, int);
extern void fn_8012aa80(Navigator *, int, int, int);
extern void Tactics_DropFriendlyTargets(char *);
static inline u32 tb(u8 i) { return D_8038ca98[i]; }
void Character_SetAllianceGroupIfAlive(E *e, int t) {
    if (!e->flags233.a3) {
        e->flags233.a1 = 0;
        if (e->alliance_group != t) {
            e->previous_group = e->alliance_group;
            fn_800ab484(D_8038ca98, e->alliance_group, (u8)t);
            e->alliance_group = t;
            if (e->char_type != CT_HYDRA && e->char_type != CT_HYDRA_MOTHERHEAD && e->char_type != CT_HYDRA_HEADLESS_NECK && e->char_type != CT_HYDRA_DECAPITATED_HEAD && e->char_type != CT_HYDRA_MOTHERHEAD_HEADLESS_NECK && e->char_type != CT_HYDRA_MOTHERHEAD_DECAPITATED_HEAD && e->char_type != CT_DUMMY_COLLISION && e->char_type != CT_DUMMY_COLLISION_NOT_BOW_TARGETTABLE) {
                e->flags235.a1 = tb(t) >> 1;
            }
            if (e->combat_mgr != 0 && e->combat_mgr->b0 != 0) {
                Navigator *r = e->combat_mgr->navigator;
                if (r->target != 0 && !((1 << r->target->alliance_group) & tb(r->owner->alliance_group))) fn_8012aa80(r, 0, 1, 0);
            }
            Tactics_DropFriendlyTargets(e->health);
        }
    }
}
