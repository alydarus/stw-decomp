/* FUN_80021b08 @ 80021b08  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Name: only caller Pickup_Trigger 8017896c, right after health was added, with the activity of the character; hands on to activity 0x6b.
   */
/* owner and id: Activity in include/include/w6_types.h; 0x6b is the id the constructor 8001df64 sets;
   8001e11c is an empty function */
#include "match/ctx.h"
typedef struct Character Character;
typedef struct Activity { u16 flags; u16 pad2; Character *owner; int id; } Activity;
void Act6b_Pray_OnPickup_stub(void);

void Activity_NotifyPickup(Activity *activity) {
    if (activity->id == 0x6B) {
        Act6b_Pray_OnPickup_stub();
    }
}
