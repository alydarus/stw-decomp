/* MeleeModule_select_attack @ 8014411c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (the call result no longer sits in a block of its
   own). Processes the attack table entry once per pending event of the feed (+0x2c, count at +0x351) while the stage (+0x78) is below 3:
   stage 0 starts from the first event, stage 1 copies its time into the target when flag b3 is set, each
   event counts towards its `needed` total; a full count either ends (b4, stage 3) or resets the run, and
   the last event can also end it early when the distance and range tests pass. Stage 3 continues in
   MeleeModule_validateLaunch; MeleeModule_try_next_attack returning 2 aborts with 2.
   - Grey: the result of MeleeModule_choose_walk_direction goes through a loop-scope local before flags_init; the DOL copies it
     through r0 (80144170); a nested call passes it straight in r4 (115 words).
   - .sdata2 (checked by hand): 1e30f r2-0x5f30, 1.1f r2-0x5f08.
   800e9124 selects an attack record with stride 0x98 from the skeleton index at +0x61c. 801441bc loads the value at record+4. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct { char p0[0xb0]; float time; char pb4[0xc8 - 0xb4]; u8 mode; } Target;
typedef struct { u8 x0; u8 needed; char p2[2]; float time; char rest[0x98 - 8]; } Ev;
typedef struct { char p[0x2c]; Character *feed; Target *target; char p34[0x4c - 0x34]; float attack_timer; char p50[0x78 - 0x50]; u8 stage; Bits8 flags79; u8 count; u8 chosen_attack; int walk_dir; float best_score; char p84[4]; float attack_impact_time; char p8c[4]; int launched_attack; } MeleeModule;
extern Ev *AttackTable_get(Character *);
extern int MeleeModule_choose_walk_direction(MeleeModule *, Ev *);
extern void flags_init(MeleeModule *, int);
extern int try_next_attack__11MeleeModuleFP7Attacks(MeleeModule *, Ev *);
extern int MeleeModule_validateLaunch(MeleeModule *);
int MeleeModule_select_attack(MeleeModule *o) {
    u8 left = o->feed->health.attack_selection_frames;
    if (o->stage < 3) {
        while (left != 0) {
            Ev *ev;
            int res;
            int v;
            left--;
            ev = AttackTable_get(o->feed);
            if (o->stage == 0) {
                v = MeleeModule_choose_walk_direction(o, ev);
                flags_init(o, v);
                o->stage = 1;
            }
            res = try_next_attack__11MeleeModuleFP7Attacks(o, ev);
            if (res == 2)
                return 2;
            if (o->stage == 1) {
                if (o->flags79.b3) {
                    o->target->time = ev->time;
                    if (o->target->mode != 3) o->target->mode = 2;
                }
                o->stage = 2;
            }
            o->count++;
            if (o->count >= ev->needed) {
                if (o->flags79.b4) {
                    o->stage = 3;
                    break;
                }
                if (o->stage) {
                    o->count = 0;
                    o->chosen_attack = 0;
                    o->flags79.b4 = 0;
                    o->best_score = 1e30f;
                    o->stage = 0;
                    o->walk_dir = 0;
                }
                o->launched_attack = 0;
            } else if (!left && o->flags79.b4 && !res && o->best_score <= 1.1f && o->flags79.b3 && o->attack_timer <= o->attack_impact_time) {
                o->stage = 3;
                break;
            }
        }
    }
    if (o->stage < 3) return 0;
    return MeleeModule_validateLaunch(o);
}
