/* Activities_StopPray @ 80021adc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* owner and id: Activity in include/include/w6_types.h; 0x6b is the id the constructor 8001df64 sets;
   8001e0f4 is Stop */
#include "match/ctx.h"
typedef struct Character Character;
typedef struct Activity { u16 flags; u16 pad2; Character *owner; int id; } Activity;
void Stop__17Activity_8001e0f4Fv(Activity *);

void Activities_StopPray(Activity *activity) {
    if (activity->id == 0x6B) {
        Stop__17Activity_8001e0f4Fv(activity);
    }
}
