/* KillzoneLinks_clear @ 801d32e0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* in_use: 801d3c24. */
#include "match/ctx.h"
typedef struct { char p0[0x1f]; s8 in_use; } Record;
extern Record D_803CAC8C[0xAA];
void KillzoneLinks_clear(void) {
    s32 i;
    for (i = 0; i < 0xAA; i++) D_803CAC8C[i].in_use = 0;
}
