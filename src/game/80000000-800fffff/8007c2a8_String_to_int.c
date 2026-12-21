/* String_to_int @ 8007c2a8  EXACT GC/2.7 -inline auto - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.3 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80182ed8 reads WIDTH and HEIGHT through this decimal parser. */
/* Recursive atoi: a leading '-' negates the value of the rest; otherwise it accumulates decimal digits.
   Evidence:
   - the parameter is a pointer (lbz 0(r3) at 8007c2b4); the published signature row lists `int p3`.
   - the DOL tests '-' nine times (cmpwi 0x2d at 8007c2b8, 8007c2c8, 8007c2d4, ...), negates nine times (neg r3) and
     calls itself once (bl 8007c2a8 at 8007c328): the self-call is expanded eight levels deep inside the function.
     Written the natural way it is 29 words with the usual options; with
     `-inline auto` on this row it is 0/182. The other direct bl sites found are in
     800de878, 800dee44 and 80182ed8. This does not establish original file boundaries.
   - Unchecked signed arithmetic can overflow for out-of-range input (8007c540..50, neg at 8007c32c).
     Xbox 0x11120 tests '-' at 0x11126, calls itself at 0x1112d and negates at 0x11135.
     The decimal loop uses two lea instructions at 0x11148 and 0x1114c. Neither build checks overflow.
   - `n *= 10; n += *s++ - '0';`: the DOL adds the digit to n*10 before subtracting '0'; `n = n * 10 + *s++ - '0'`
     reassociates the constant (36 OP lines). */
#include "match/ctx.h"

int String_to_int(const char *s)
{
    int n;
    if (*s == '-')
        return -String_to_int(s + 1);
    n = 0;
    while (*s >= '0' && *s <= '9') {
        n *= 10;
        n += *s++ - '0';
    }
    return n;
}
