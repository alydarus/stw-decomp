/* fn_80170514 @ 80170514  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* trigger of entity type 112: hands itself to 80233f8c with the word at +0x24 */
typedef struct Ent112 { u8 x0[0x24]; void *x24; } Ent112;
void fn_80233f8c(void *, Ent112 *);
void fn_80170514(Ent112 *e) {
    fn_80233f8c(e->x24, e);
}
