/* 80049794 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetDeadAllianceGroup; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   alliance_group, char_type, combat_mgr, health: include/include/character_generated.h. previous_group (+0x231) gets the old group here.
   navigator (+0x104), its owner (+0x24) and target (+0x2c): 8002a10c, 8012aa80.
   800ab148 sets a group bit for relation 3 (hostile). See 800ab230 and the group test at 801c631c. */
#include "match/ctx.h"
#include "include/game_enums.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x232]; u8 alliance_group; } T;
typedef struct { char p[0x24]; T *owner; char p28[4]; T *target; } Navigator;
typedef struct { u8 x0; char p[0x103]; Navigator *navigator; } CombatManager;
typedef struct { char p[0xc4]; int char_type; char pc8[0x231 - 0xc8]; u8 previous_group; u8 alliance_group; struct F8 flags233; char p234; struct F8 flags235; char p236[0x310 - 0x236]; char health[0x44]; char p354[0x548 - 0x354]; CombatManager *combat_mgr; } O;
extern unsigned D_8038ca98[];
extern void fn_800ab484(unsigned *, u8, u8);
extern void fn_8012aa80(Navigator *, int, int, int);
extern void Tactics_DropFriendlyTargets(void *);
static inline unsigned hostile(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
static inline void team(O *o, int t) {
    CombatManager *p;
    if (o->alliance_group == t) return;
    o->previous_group = o->alliance_group;
    fn_800ab484(D_8038ca98, o->alliance_group, t);
    o->alliance_group = t;
    if (o->char_type != CT_HYDRA && o->char_type != CT_HYDRA_MOTHERHEAD && o->char_type != CT_HYDRA_HEADLESS_NECK && o->char_type != CT_HYDRA_DECAPITATED_HEAD && o->char_type != CT_HYDRA_MOTHERHEAD_HEADLESS_NECK && o->char_type != CT_HYDRA_MOTHERHEAD_DECAPITATED_HEAD && o->char_type != CT_DUMMY_COLLISION && o->char_type != CT_DUMMY_COLLISION_NOT_BOW_TARGETTABLE) {
        o->flags235.a1 = D_8038ca98[(u8)t] >> 1;
    }
    p = o->combat_mgr;
    if (p != 0 && p->x0 != 0 && p->navigator->target != 0) {
        if (!hostile(p->navigator->target->alliance_group, p->navigator->owner->alliance_group)) fn_8012aa80(p->navigator, 0, 1, 0);
    }
    Tactics_DropFriendlyTargets(o->health);
}
void Character_SetDeadAllianceGroup(O *o) {
    o->flags233.a1 = 1;
    team(o, 0x13);
}
