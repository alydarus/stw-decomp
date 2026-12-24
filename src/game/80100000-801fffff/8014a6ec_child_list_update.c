/* child_list_update @ 8014a6ec  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* unless told to skip while the top bit of +0x20 is set: refresh (fn_8014aef8 on fn_80155e18's result), update the
   child at +0x34c (fn_8014e810), then poke (fn_8014ccc4) every child in the table at +0x30c, and the one at +0x34c
   when +0x2e3 is set, whose state +0x58 is 6 */
typedef struct Child8014a6ec {
    u8 x0[0x58];
    int state;
} Child8014a6ec;
typedef struct Obj8014a6ec {
    u8 x0[0x20];
    u8 bit7 : 1, x20_lo : 7;
    u8 x21[0x20e - 0x21];
    u8 childCount;
    u8 x20f[0x2e3 - 0x20f];
    u8 x2e3;
    u8 x2e4[0x30c - 0x2e4];
    Child8014a6ec *children[16];
    Child8014a6ec *x34c;
} Obj8014a6ec;
extern char D_80358F58[];
void ActiveCharacters_RumbleLong(char *);
void fn_8014aef8(void *);
void fn_8014ccc4(Child8014a6ec *, int);
void fn_8014e810(Child8014a6ec *, u8, int);
void *fn_80155e18(void);
void child_list_update(Obj8014a6ec *obj, u8 force) {
    u32 i;
    if (force == 0 && obj->bit7) {
        return;
    }
    fn_8014aef8(fn_80155e18());
    fn_8014e810(obj->x34c, force, 15);
    for (i = 0; i < obj->childCount; i++) {
        Child8014a6ec *child = obj->children[i];
        if (child->state == 6) {
            fn_8014ccc4(child, 1);
        }
    }
    if (obj->x2e3 != 0 && obj->x34c->state == 6) {
        fn_8014ccc4(obj->x34c, 1);
    }
    ActiveCharacters_RumbleLong(D_80358F58);
}
