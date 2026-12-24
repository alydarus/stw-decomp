/* Activities_StopPray @ 80021adc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* owner and id: Activity in include/include/w6_types.h; 0x6b is the id the constructor 8001df64 sets;
   8001e0f4 is Stop */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct Character Character;
typedef struct OwnActivity { ActivityData base; } OwnActivity;
void Stop__10Act6b_PrayFv(OwnActivity *);

void Activities_StopPray(OwnActivity *activity) {
    if (activity->base.id == 0x6B) {
        Stop__10Act6b_PrayFv(activity);
    }
}
