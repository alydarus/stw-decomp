/* FUN_801fa784 @ 801fa784  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * For each of the +0x8 entries of the pointer list at +0x10, hands the handles at +0x54, +0x194 and +0x2f4 to
 * FUN_800a94a8 on the table at 0x8038b774 (FUN_800a94a8 reads the id at +0x4 of the handle).
 * Written from the binary (no twin with this shape); the table is declared as in 800e38f8. The entry
 * pointer is declared before the counter: that order gives the DOL's registers (entry r28, counter r27).
 * GC 800a94b4 reads the halfword at +4 of the handle passed in r4 and indexes the table in r3 at 800a94bc.
 * GC 801fa78c lis r4, -0x7fc7 references D_8038b774.
 * GC 801fa7c0 calls FUN_800a94a8 at 800a94a8.
 */
#include "match/ctx.h"

extern "C" {

/* handle: id at +0x4 */
typedef struct {
    char p0[4];
    u16 x4;
} H801fa784;

typedef struct {
    char p0[0x54];
    H801fa784 *x54;
    char p58[0x194 - 0x58];
    H801fa784 *x194;
    char p198[0x2f4 - 0x198];
    H801fa784 *x2f4;
} E801fa784;

typedef struct {
    char p0[8];
    int x8;
    char pc[4];
    E801fa784 **x10;
} O801fa784;

extern char D_8038b774[];
extern void FUN_800a94a8(char *, H801fa784 *);

void FUN_801fa784(O801fa784 *o) {
    E801fa784 *e;
    int i;

    for (i = 0; i < o->x8; i++) {
        e = o->x10[i];
        FUN_800a94a8(D_8038b774, e->x54);
        FUN_800a94a8(D_8038b774, e->x194);
        FUN_800a94a8(D_8038b774, e->x2f4);
    }
}
}
