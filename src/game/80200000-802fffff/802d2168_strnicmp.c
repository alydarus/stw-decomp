/* strnicmp @ 802d2168  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
int __strnicmp(char*, char*, int);

int strnicmp(char*str1, char*str2, int n) {
    return __strnicmp(str1, str2, n);
}
