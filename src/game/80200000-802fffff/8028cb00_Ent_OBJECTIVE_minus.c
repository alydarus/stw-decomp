/* minus__13Ent_OBJECTIVEFi @ 8028cb00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Entity type 66: when still idle (state 0) it goes to state 2 and stops (8028cc0c). */
#include "match/ent_objective.h"

void Deactivate__13Ent_OBJECTIVEFv(Ent_OBJECTIVE *);

void minus__13Ent_OBJECTIVEFi(Ent_OBJECTIVE *e) {
    if (e->state == 0) {
        e->state = 2;
        Deactivate__13Ent_OBJECTIVEFv(e);
    }
}
