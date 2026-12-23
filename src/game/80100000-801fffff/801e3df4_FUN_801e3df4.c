/* FUN_801e3df4 @ 801e3df4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* combat module of 801e3e8c: manager, leader, order and pickup; the manager's message ring is named there too */
typedef struct CombatManager {
    char p0[0xd0];
    s32 pending;            /* ringm.h */
    s32 pump_mask;
    char pd8[0xdd - 0xd8];
s8 ring_live;
} CombatManager;
typedef struct Leader { char p0[0x14]; f32 pos[4]; } Leader;
typedef struct Module {
    char p0[0x28];
    CombatManager *manager;
    Leader *leader;
    char p30[0xb0 - 0x30];
    void *order;
    char pb4[0xc0 - 0xb4];
    void *pickup;
} Module;
extern char D_8035B330[];
void fn_8006ae48(char *, Leader *, f32 *, s32, s32, f32);
void fn_8013c8f0(Module *);
void fn_801e3e8c(Module *);

void fn_801e3df4(Module *m) {
    Leader *leader;
    s8 waiting;
    CombatManager *manager;

    manager = m->manager;
    manager->pump_mask = 0x2028;
    if (manager->pending & 0x2028) {
        waiting = manager->ring_live;
    } else {
        waiting = 0;
    }
    if (waiting != 0) {
        fn_801e3e8c(m);
    }
    leader = m->leader;
    fn_8006ae48(D_8035B330, leader, leader->pos, 1, 9, 1.5f);
    fn_8013c8f0(m);
    if (m->order == NULL) {
        m->pickup = NULL;
    }
}
