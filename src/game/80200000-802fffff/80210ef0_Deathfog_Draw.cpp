/* Deathfog_Draw @ 80210ef0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a near/pragma-steered match)
 * Unless the state at +0x4 is 0: in state 7 it passes the four 0x98-byte parts at +0x124 whose +0x78 is positive, and
 * the blocks at +0x64/+0xc4 (by the floats at +0xbc/+0x11c), to DrawList_AddTransformed(item, item + 0xc); then for each of the
 * 20 slots at +0x384 whose +0x94 is set, that slot and the matching one at +0xf64 (same layout as the 20 records that
 * Deathfogs_Stop/init__1SFi clear at +0x418 = +0x384 + 0x94).
 * Grey decision: the item pointers are taken through a char * view of the array base. Evidence: the DOL adds the
 * offset i*0x98 to the object and then adds the array offset (add/addi at 0x80210f3c/0x80210f40, 0x80210f9c/0x80210fa4,
 * 0x80210fb8/0x80210fbc), while the part float test uses plain indexing (addi +0x19c, lfsx at 0x80210f2c/0x80210f30);
 * 800808b8/c8 reads the two words, and 800808dc keeps the supplied node address. 0.0f checked at r2-0x4110. */
#include "match/ctx.h"

struct Node { Node *next; Node *previous; int value; };
struct Item { int value; int index; };
extern "C" void DrawList_AddTransformed(const Item *, Node *);
struct WithNode {
    Item item;
    char pad8[4];
    Node node;
    void submit() { DrawList_AddTransformed(&item, &node); }
};
struct Part { WithNode entry; char p18[0x60]; f32 at078; char p7c[0x1c]; };
struct Slot { WithNode entry; char p18[0x7c]; int at094; };
struct Fixed { WithNode entry; char p18[0x40]; f32 weight; char p5c[4]; };
struct Rig {
    char p0[4]; int state; char p8[0x64 - 8];
    Fixed fixed[2]; Part parts[4]; Slot slots[20]; Slot mirror[20];
};

extern "C" void Deathfog_Draw(Rig *o)
{
    int i;

    if (o->state == 0) {
        return;
    }
    if (o->state == 7) {
        for (i = 0; i < 4; i++) {
            if (o->parts[i].at078 > 0.0f) {
                Part *part = reinterpret_cast<Part *>(reinterpret_cast<char *>(&o->parts) + i * sizeof(Part));
                part->entry.submit();
            }
        }
        if (o->fixed[0].weight > 0.0f) {
            o->fixed[0].entry.submit();
        }
        if (o->fixed[1].weight > 0.0f) {
            o->fixed[1].entry.submit();
        }
    }
    for (i = 0; i < 20; i++) {
        Slot *s = reinterpret_cast<Slot *>(reinterpret_cast<char *>(&o->slots) + i * sizeof(Slot));
        if (s->at094 != 0) {
            s->entry.submit();
            Slot *mirror = reinterpret_cast<Slot *>(reinterpret_cast<char *>(&o->mirror) + i * sizeof(Slot));
            mirror->entry.submit();
        }
    }
}
