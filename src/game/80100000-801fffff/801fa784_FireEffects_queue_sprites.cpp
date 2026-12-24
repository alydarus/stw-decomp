/* FireEffects_queue_sprites @ 801fa784  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801fd120 constructs three arrays, with the first handle of each at +4 (801fafcc).
 * List.n and List.e follow the live emitter loop at 801fae70.
 * For each of the +0x8 entries of the pointer list at +0x10, hands the handles at +0x54, +0x194 and +0x2f4 to
 * FUN_800a94a8 on the table at 0x8038b774 (FUN_800a94a8 reads the slot at +0x4 of the handle).
 * Written from the binary (no twin with this shape); the table is declared as in 800e38f8. The entry
 * pointer is declared before the counter: that order gives the DOL's registers (entry r28, counter r27).
 * GC 800a94b4 reads the halfword at +4 of the handle passed in r4 and indexes the table in r3 at 800a94bc.
 * GC 801fa78c lis r4, -0x7fc7 references D_8038b774.
 * GC 801fa7c0 calls FUN_800a94a8 at 800a94a8.
 */
#include "match/ctx.h"

extern "C" {

struct Handle { char p0[4]; u16 slot; };
struct Part28 { char p0[4]; Handle *h; char p8[0x20]; };
struct Part2c { char p0[4]; Handle *h; char p8[0x24]; };
struct Emitter {
    char p0[0x50];
    Part28 a50[8];
    Part2c a190[8];
    Part28 a2f0[8];
};
struct List {
    char p0[8];
    int n;
    char pc[4];
    Emitter **e;
};

extern char D_8038b774[];
extern void Handle__8ItemListFPC7Message(char *, Handle *);

void FireEffects_queue_sprites(List *list) {
    Emitter *emitter;
    int i;

    for (i = 0; i < list->n; i++) {
        emitter = list->e[i];
        Handle__8ItemListFPC7Message(D_8038b774, emitter->a50[0].h);
        Handle__8ItemListFPC7Message(D_8038b774, emitter->a190[0].h);
        Handle__8ItemListFPC7Message(D_8038b774, emitter->a2f0[0].h);
    }
}
}
