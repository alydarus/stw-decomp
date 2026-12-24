/* fn80201988 @ 80201988  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* Plasma effect (include/match/plasma.h): bolts of 0x54 bytes from +0x14, the seventh pattern at +0x338 */
typedef struct Bolt { char p0[0x54]; } Bolt;
typedef struct Plasma {
    char p0[0x14];
    Bolt bolt[8];
    char p2b4[0x338 - 0x2b4];
    char pattern6[4];
} Plasma;
void fn_8020352c(char *a, void *b, void *c, Bolt *d);
void fn_80201988(Plasma *p, u8 idx, void *a, void *b) {
    fn_8020352c(p->pattern6, a, b, &p->bolt[idx]);
}
