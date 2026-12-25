/* 8013c8f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func update__18GoalTacticalModuleFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* CombatManager fields follow w6_types.h. GC 80136abc consumes the queue and identifies target at +0x3c.
   GC 8013d894 sets state at +0xa8. */
//CPP
#include "match/ctx.h"
#include "include/shared/combat_manager.h"

typedef unsigned char u8;
typedef unsigned int u32;

struct GoalTacticalModule {
    virtual void s0(); virtual void s1(); virtual u8 ready(); virtual void *pick(); virtual u8 alive();
    char p4[0x28 - 4];
    CombatManager *manager;
    char p2c[0x38 - 0x2c];
    short x38;
    char p3a[2];
    void *target;
    char p40[0xa8 - 0x40];
    int state;
    float xac;
    void *xb0;
    float roll_timer;
    char pb8[4];
    short xbc;
    void update();
};
extern "C" void GoalTacticalModule_read_notes(GoalTacticalModule *);
extern "C" void TacticalModule_read_notes(GoalTacticalModule *);
extern "C" void GoalTacticalModule_set_state(GoalTacticalModule *, int);
static inline signed char key(CombatManager *p, u32 mask) {
    p->ring.pump_mask = mask;
    return (p->ring.posted_types & mask) ? p->ring.live : 0;
}
void GoalTacticalModule::update() {
    if (key(manager, 4)) GoalTacticalModule_read_notes(this);
    if (roll_timer > 0.0f) roll_timer = roll_timer - manager->frame_time;
    if (xb0 && !alive()) xb0 = 0;
    if (key(manager, 0x040ba23a)) TacticalModule_read_notes(this);
    if (state <= 2) {
        if (xb0 == 0) {
            xac = xac - manager->frame_time;
            if (ready()) {
                xb0 = pick();
                if (xb0) GoalTacticalModule_set_state(this, 6);
            }
        } else if (ready()) {
            GoalTacticalModule_set_state(this, 6);
        }
    } else if (xb0 == 0) {
        GoalTacticalModule_set_state(this, 0);
    }
    if (target) x38 = xbc;
}
