/* KillzoneLinks_clear @ 801d32e0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* in_use: 801d3c24. */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef struct { char p0[0x1f]; s8 in_use; } Record;
extern Record D_803cac8c[MAX_CHARACTERS];
void KillzoneLinks_clear(void) {
    s32 i;
    for (i = 0; i < MAX_CHARACTERS; i++) D_803cac8c[i].in_use = 0;
}
