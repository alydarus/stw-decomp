/* 801e4320 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e4320; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8013d894 sets state at +0xa8. 801e441c uses the leader at +0x2c to select
   the pickup at +0xc0. 8013ce10 reads the order at +0xb0. Character.state30c and
   Health.attack_state (+0x310 + 0x38) follow character_generated.h and health_generated.h.
   801e50b0 stores the type 2 message target at +0x3c. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Unit { char p0[0x30c]; Bits state30c; char p30d[0x3b]; int attack_state; };
struct O {
    char p0[0x2c];
    Unit *leader;
    char p30[0xc];
    Unit *target;
    char p40[0x68];
    int state;
    char pac[4];
    struct Order *order;
    char pb4[0xc];
    struct Pickup *pickup;
};
extern "C" u8 attacker_in_front_of(Unit *, Unit *, f32);
extern "C" void fn_8013ce10(O *);
extern "C" void fn_8013d894(O *, int);
extern "C" void fn_801e4320(O *o) {
    if (o->target) {
        if (o->state <= 1 && o->target && o->target->attack_state == 1 &&
            attacker_in_front_of(o->target, o->leader, 0.0f) &&
            !o->leader->state30c.b4) {
            fn_8013d894(o, 3);
        }
        fn_8013ce10(o);
        if (o->order == 0) o->pickup = 0;
    }
}
