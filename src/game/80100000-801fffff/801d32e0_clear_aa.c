/* clear_aa @ 801d32e0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct { char p0[0x1f]; s8 x1f; } Record;
extern Record D_803CAC8C[0xAA];
void fn_801d32e0(void) {
    s32 i;
    for (i = 0; i < 0xAA; i++) D_803CAC8C[i].x1f = 0;
}
