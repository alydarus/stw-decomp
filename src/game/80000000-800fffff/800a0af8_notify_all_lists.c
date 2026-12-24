/* notify_all_lists @ 800a0af8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a13dc/800a2774 give eight groups, leader and next. 8002a10c posts the Character sender to combat_mgr (+0x548 in character_generated.h). */
#include "match/ctx.h"
struct CombatManager;
struct Character {
    char p0[0x43c];
    struct Character *next;
    char p440[0x548 - 0x440];
    struct CombatManager *combat_mgr;
};

struct Group {
    struct Character *leader;
    char p4[0x14 - 4];
};

struct Health {
    char p0[4];
    struct Character *owner;
    char p8[0x64 - 8];
    struct Group groups[8];
};

extern void CombatManager_PostAttacked(struct CombatManager *, struct Character *);

void fn_800a0af8(struct Health *health, struct Character *sender)
{
    int i;
    for (i = 0; i < 8; i++) {
        struct Character *member = health->groups[i].leader;
        for (; member; member = member->next) {
            CombatManager_PostAttacked(member->combat_mgr, sender);
        }
    }
}
