/* Ent_FLASH_Trigger @ 802912e0  EXACT GC/2.7 -O4,s -str pool (worker H2) */
/* Calls 800e17a0 on the part +0x114c of D_8038d9e0. */
#include "match/ctx.h"

typedef struct G_8038d9e0 {
    u8 p0[0x114c];
    u8 x114c[1];
} G_8038d9e0;
extern G_8038d9e0 D_8038d9e0;
void ScreenFlash_Start(u8 *p);

void Trigger__9Ent_FLASHFP15EntityInterface(void) {
    ScreenFlash_Start(D_8038d9e0.x114c);
}
