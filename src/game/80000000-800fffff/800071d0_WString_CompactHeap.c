/* WString_CompactHeap @ 800071d0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
int WString_CompactLetters(void);

int WString_CompactHeap(void) {    /* 800de904..800de910 prints the result as the number returned by UNI_STRING::gc() */
    return WString_CompactLetters();
}
