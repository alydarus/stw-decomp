/* update_anim_state_machine @ 8012f7b0  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012f6c8 passes the controller with its character at +0x2c. GC 80131c10 reads the activity id at +8.
   Character.activity and state30c follow character_generated.h, Health.flags42 bit 7 follows health_generated.h. */
#include "match/ctx.h"

typedef struct Activity {
    char p0[8];
    s32 id;
    char pc[0x80 - 0xc];
} Activity;

typedef struct Character {
    char p0[0x24c];
    Activity activity;
    char p2cc[0x30c - 0x2cc];
    u8 state30c;
    char p30d[0x352 - 0x30d];
    u8 shield_broken : 1, rest : 7;
} Character;

typedef struct Ctl {
    char p0[0x2c];
    Character *ent;
} Ctl;

void fn_8001edc4(Activity *);
void fn_8001ee28(Activity *);

void fn_8012f7b0(Ctl *controller) {
    Character *owner = controller->ent;
    Activity *activity;
    u8 skip;

    if (owner->shield_broken) {
        activity = &owner->activity;
        if (activity->id != 0x1b) {
            fn_8001edc4(activity);
            return;
        }
    }
    activity = &owner->activity;
    skip = 0;
    if (activity->id == 0x1b && ((owner->state30c >> 4) & 1)) {
        skip = 1;
    }
    if (!skip) {
        fn_8001ee28(activity);
    }
}
