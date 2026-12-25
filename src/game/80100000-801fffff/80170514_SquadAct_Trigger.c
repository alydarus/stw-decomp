/* SquadAct_Trigger @ 80170514  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* trigger of entity type 112: hands itself to 80233f8c with the word at +0x24 */
typedef struct Ent112 { u8 x0[0x24]; void *manager; } Ent112;
void SquadManager_SetActivity(void *, Ent112 *);
void Trigger__8SquadActFP15EntityInterface(Ent112 *e) {
    SquadManager_SetActivity(e->manager, e);
}
