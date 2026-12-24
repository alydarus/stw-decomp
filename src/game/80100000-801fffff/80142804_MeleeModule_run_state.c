/* 80142804 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_run_state */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x118]; float x118; } A;
typedef struct { char p[0x3c]; Bits8 f3c; } C;
typedef struct O { char p[0x28]; A *x28; Character *x2c; C *x30; char p34[0x44 - 0x34]; int x44; char p48[8]; float x50; } O;
extern void MeleeModule_roll_attack(O *, int);
extern void MeleeModule_choose_state(O *);
extern void MeleeModule_state_init(O *);
extern u8 MeleeModule_state_counterstrike(O *);
extern void fn_80142bbc(O *);
extern u8 fn_80142c18(O *);
extern void fn_80142d04(O *);
extern u8 fn_80142d60(O *);
extern u8 MeleeModule_check_bash(O *);
extern void MeleeModule_state_attack(O *);
extern void MeleeModule_state_post_bash(O *);
extern u8 MeleeModule_state_wait_bash(O *);
extern void MeleeModule_state_post_second_bash(O *);
extern void MeleeModule_state_wait_bash_end(O *);
extern u8 MeleeModule_state_target_down(O *);
extern u8 MeleeModule_state_wait_on_ground(O *);
extern void MeleeModule_set_state(O *, int);
void MeleeModule_run_state(O *o) {
    u8 r;
    o->x50 = o->x50 - o->x28->x118;
    if (o->x44 == 9) {
        if (!o->x30->f3c.b0) {
            MeleeModule_roll_attack(o, 0);
            MeleeModule_choose_state(o);
        } else {
            return;
        }
    }
    do {
        r = 0;
        switch (o->x44) {
        case 0:
            MeleeModule_state_init(o);
            break;
        case 1:
        case 2:
        case 9:
        case 16:
            break;
        case 10:
            r = MeleeModule_state_counterstrike(o);
            break;
        case 3:
            fn_80142bbc(o);
        case 4:
            r = fn_80142c18(o);
            break;
        case 5:
            fn_80142d04(o);
        case 6:
            r = fn_80142d60(o);
            break;
        case 7:
            if ((r = MeleeModule_check_bash(o))) break;
        case 8:
            MeleeModule_state_attack(o);
            break;
        case 12:
            MeleeModule_state_post_bash(o);
        case 13:
            if (MeleeModule_state_wait_bash(o)) break;
        case 14:
            MeleeModule_state_post_second_bash(o);
            break;
        case 15:
            MeleeModule_state_wait_bash_end(o);
            break;
        case 11:
            r = MeleeModule_state_target_down(o);
            break;
        case 17:
            r = MeleeModule_state_wait_on_ground(o);
            break;
        case 18:
            if (o->x2c->health.dist_sq > 25.0f) {
                MeleeModule_set_state(o, 7);
                r = 1;
            } else {
                r = 0;
            }
            break;
        default:
            r = 0;
            break;
        }
    } while (r);
}
