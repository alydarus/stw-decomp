/* idx_8020fadc @ 8020fadc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Clears the first word of each of the twenty 0x98-byte entries at +0x418, hands the handle at +0xc to fn_80193e28
 * on the object at 0x8047922c when it is not -1 (neg_minus_one), then calls fn_80159b1c with 0x73 and the vector at
 * +0x1b48 (fn_80159b1c reads four floats there).
 * Written from the binary (no twin with this shape); callers FUN_8020f9ec and FUN_8020fa80. The prototype of
 * fn_80193e28 is the one already used in src/game.
 * GC 8020fb1c tests only the low byte from 80194268, which constructs 0 or 1 at 80194268..80194270.
 * GC 8020fb10 lwz r3, -0x6a54(r13) references D_8047922c.
 * GC 8020fb18 calls neg_minus_one at 80194268.
 * GC 8020fb2c calls fn_80193e28 at 80193e28.
 * GC 8020fb38 calls fn_80159b1c at 80159b1c.
 */
#include "match/ctx.h"
#include "include/gc_types.h"

extern "C" {

typedef struct {
    int x0;
    char p4[0x98 - 4];
} S8020fadc;

typedef struct {
    char p0[0xc];
    int xc;
    char p10[0x418 - 0x10];
    S8020fadc x418[20];
    char pff8[0x1b48 - 0xff8];
    Vec4 x1b48;
} O8020fadc;

extern void *D_8047922c;
extern u8 neg_minus_one(void *, int);
extern void fn_80193e28(void *, int *);
extern void fn_80159b1c(int, Vec4 *);

void idx_8020fadc(O8020fadc *o) {
    int i;

    for (i = 0; i < 20; i++) {
        o->x418[i].x0 = 0;
    }
    if (neg_minus_one(D_8047922c, o->xc)) {
        fn_80193e28(D_8047922c, &o->xc);
    }
    fn_80159b1c(0x73, &o->x1b48);
}
}
