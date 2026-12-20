/* FUN_802bc744 @ 802bc744 EXACT GC/2.7 -O4,s -str pool (lift.py) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* string length that returns 0 for a null pointer */
int fn_802bc744(const char *str)
{
    int length = 0;

    if (str == 0)
        return 0;
    while (*str != 0) {
        str++;
        length++;
    }
    return length;
}
