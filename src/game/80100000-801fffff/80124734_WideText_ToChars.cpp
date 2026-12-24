/* 80124734 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WideText_ToChars */
//CPP
#include "match/ctx.h"

/* 80124734: copies a wide string into a char buffer, terminator included (each character is cut to its low byte).
   Callers: 8010c1ec, 7 times, with the text of a wide string object (80008ab0). Xbox twin: default.xbe 0x1782c0, which also reads the
   character twice: the low byte for the store at 0x1782c4, the whole word for the test at 0x1782cc.
   The same loop stands inlined in the exact 8000b0e8 (lhz at 8000b100 and 8000b104). */
typedef unsigned short u16;

extern "C" void WideText_ToChars(char *dst, const u16 *src)
{
    for (;;) {
        *dst = *(u16 *)src;    /* read twice in the DOL: lhz at 80124734 and 80124738. The cast drops const, as in 8000b0e8 */
        if (*src == 0) {
            return;
        }
        dst++;
        src++;
    }
}
