/* Ent_COUNTER_AREA_OnCharacterCross @ 8023d948  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled(void *);
u8 Ent_COUNTER_AREA_IsCounted(void *, void *);
void Ent_COUNTER_AREA_CountUp(void *, void *);
void Ent_COUNTER_AREA_CountDown(void *, void *);

void OnCharacterCross__16Ent_COUNTER_AREAFP9CharacterUc(void *arg0, void *arg1, u8 arg2) {
    if ((Entity_is_enabled(arg0) != 0) && (Ent_COUNTER_AREA_IsCounted(arg0, arg1) != 0)) {
        if (arg2 != 0) {
            Ent_COUNTER_AREA_CountUp(arg0, arg1);
            return;
        }
        Ent_COUNTER_AREA_CountDown(arg0, arg1);
    }
}
