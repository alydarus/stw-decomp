/* MinotaurSpecial_TryStartCharge @ 8023f990 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) stack temp object: char sp[0x20] not M2C_UNK */
#include "match/ctx.h"
void MinotaurSpecial_GetArenaBox(char *);
void MinotaurSpecial_ChooseCharge(void *, char *);
void MinotaurSpecial_TryStartCharge(void *arg0) {
    char sp8[0x20];
    MinotaurSpecial_GetArenaBox(sp8);
    MinotaurSpecial_ChooseCharge(arg0, sp8);
}
