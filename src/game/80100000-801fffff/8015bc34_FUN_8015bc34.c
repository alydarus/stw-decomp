/* FUN_8015bc34 @ 8015bc34  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
/* four 0x1c-byte parts in a row, each handed to 80204b88 */
typedef struct Part1c { u8 x0[0x1c]; } Part1c;
typedef struct Parts4 { Part1c p[4]; } Parts4;
void fn_80204b88(Part1c *);

void fn_8015bc34(Parts4 *arg0) {
    fn_80204b88(&arg0->p[0]);
    fn_80204b88(&arg0->p[1]);
    fn_80204b88(&arg0->p[2]);
    fn_80204b88(&arg0->p[3]);
}
