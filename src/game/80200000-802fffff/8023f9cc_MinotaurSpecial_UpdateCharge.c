/* MinotaurSpecial_UpdateCharge @ 8023f9cc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) stack temp object: char sp[0x20] not M2C_UNK */
#include "match/ctx.h"
void MinotaurSpecial_GetArenaBox(char *);
void MinotaurSpecial_TryNextRun(void *, char *);
void MinotaurSpecial_PlanNextRun(void *, char *);
void MinotaurSpecial_UpdateCharge(void *arg0) {
    char sp8[0x20];
    MinotaurSpecial_GetArenaBox(sp8);
    MinotaurSpecial_PlanNextRun(arg0, sp8);
    MinotaurSpecial_TryNextRun(arg0, sp8);
}
