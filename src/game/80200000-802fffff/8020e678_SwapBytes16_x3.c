/* SwapBytes16_x3 @ 8020e678  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* One record of three halfwords swapped in place; same swap expression as the merged twin SwapBytes16_x2 (two fields),
 * which MWCC turns into lhz + sthbrx. The caller at 8020ca80 walks the table with a 6-byte stride (8020ca88). */
#include "match/ctx.h"

void SwapBytes16_x3(u16 *p)
{
    p[0] = ((p[0] & 0xff00) >> 8) | ((p[0] & 0xff) << 8);
    p[1] = ((p[1] & 0xff00) >> 8) | ((p[1] & 0xff) << 8);
    p[2] = ((p[2] & 0xff00) >> 8) | ((p[2] & 0xff) << 8);
}
