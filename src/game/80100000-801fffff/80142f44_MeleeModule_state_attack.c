/* 80142f44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_state_attack */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct {
    char p[0x3c]; Character *target; char p40[0x4c - 0x40]; float attack_timer; float replan_timer; char p54[0x60 - 0x54]; int unread_60;    /* never read, see 80143060 */
    char p64[0x78 - 0x64];
    u8 select_state; Bits8 flags79; u8 walk_pos; u8 chosen_attack; int walk_dir; float best_score; char p84[4]; float attack_impact_time; char p8c[4]; int launched_attack;
} O;
extern u8 MeleeModule_is_facing_target(O *);
extern void MeleeModule_roll_attack(O *, int);
extern int MeleeModule_select_attack(O *);
extern void MeleeModule_set_state(O *, int);
void MeleeModule_state_attack(O *o) {
    if (o->target->flags234.b1 || !MeleeModule_is_facing_target(o)) {
        if (o->replan_timer <= 0.0f) MeleeModule_roll_attack(o, 0);
        if (o->select_state) {
            o->walk_pos = 0;
            o->chosen_attack = 0;
            o->flags79.b4 = 0;
            o->best_score = 1e30f;
            o->select_state = 0;
            o->walk_dir = 0;
        }
        o->launched_attack = 0;
        MeleeModule_set_state(o, 0xb);
    } else {
        switch (MeleeModule_select_attack(o)) {
        case 1:
            if (o->attack_timer <= o->attack_impact_time) {
                o->unread_60 = 0;
                MeleeModule_set_state(o, 8);
                break;
            }
        case 0:
            MeleeModule_set_state(o, 7);
            break;
                case 0x2: break;
    }
    }
}
