/* FUN_8008042c @ 8008042c  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Takes the next 12-byte node from the cursor at 0x80478854 (value at +0x8, links cleared) and appends it to list i
 * of the table at 0x80367224 (last node at +0x8). The first parameter is not read.
 * Written from the binary (no twin with this shape).
 * GC 8008042c lwz r7, -0x742c(r13) references D_80478854.
 * GC 80080430 lis r3, -0x7fca references D_80367224; the address selects the table of list heads.
 */
#include "match/ctx.h"

extern "C" {

/* 12-byte node: +0x0 next, +0x8 value */
typedef struct N8008042c {
    struct N8008042c *x0;
    int x4;
    int x8;
} N8008042c;

/* 12-byte list of the table at 0x80367224: +0x8 last node */
typedef struct {
    char p0[8];
    N8008042c *x8;
} L8008042c;

extern N8008042c *D_80478854;
extern L8008042c D_80367224[];

void FUN_8008042c(void *o, int i, int v) {
    N8008042c *n;

    D_80478854->x8 = v;
    D_80478854->x4 = 0;
    D_80478854->x0 = 0;
    n = D_80478854++;
    D_80367224[i].x8->x0 = n;
    D_80367224[i].x8 = n;
}
}
