/* ring_post_obj_state @ 80133d48  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80133f44 repeats this transition for a type 2 message. GC 801265e4
 * compares the character uid with the handle at +0x80/+0x84. GC 8012b608
 * restores the state at +0xa4. Ring layout follows MsgSlot and CombatManager
 * in w6_types.h. GC 80133e7c..80133e9c reports a full ring (802fb328 + 0x172)
 * then stores the target, argument and flag through a null slot. */
#include "match/ctx.h"

typedef struct {
    struct Character *sender;
    int arg;
    u8 is_free;
    u8 flag;
    char pa[2];
    int type;
    int listeners;
} MsgSlot;

typedef struct {
    MsgSlot slot[10];
    u32 posted;
    char pcc[9];
    u8 live;
    s8 write;
} MsgRing;

extern char D_802FB328[];
extern void fn_8007bad8(const char *, ...);
extern s32 debug_flush_stub(void);

typedef struct {
    char p0[8];
    MsgRing ring;
} CombatManager;

typedef struct Character {
    char p0[0x352];
    u8 : 4, b08 : 1;
} Character;

typedef struct {
    char pad[0x24];
    Character *owner;
    CombatManager *manager;
    Character *target;
    char pad30[0x80 - 0x30];
    Character *handle_ptr;
    u32 handle_uid;
    char pad88[0xa4 - 0x88];
    int state;
} Navigator;

typedef struct {
    char pad[0x30];
    Navigator *navigator;
} Module;

void fn_80133d48(Module *host) {
    Navigator *nav = host->navigator;
    if (nav->target && nav->state != 8) {
        CombatManager *manager = nav->manager;
        MsgRing *ring = &manager->ring;
        MsgSlot *slot;
        s8 at, first;
        int k;

        if (manager->ring.posted & 0x800000) {
            for (k = 0; k < 10; k++) {
                MsgSlot *old = &ring->slot[k];
                if (!old->is_free && old->type == 0x800000) {
                    old->is_free = 1;
                    old->type = 1;
                    old->flag = 0;
                    ring->live--;
                    break;
                }
            }
        }
        ring->posted |= 0x800000;
        at = ring->write;
        first = at;
        do {
            slot = &ring->slot[at];
            if (slot->is_free) {
                slot->is_free = 0;
                slot->flag = 0;
                slot->listeners = 0;
                slot->type = 0x800000;
                ring->live++;
                ring->write = at + 1;
                if (ring->write == 10) ring->write = 0;
                goto found;
            }
            at++;
            if (at == 10) at = 0;
        } while (at != first);
        fn_8007bad8(&D_802FB328[0x172]);
        debug_flush_stub();
        slot = NULL;
    found:
        slot->sender = nav->target;
        slot->arg = 2;
        slot->flag = 1;
    }
    nav->state = 8;
    nav->handle_ptr = 0;
    nav->owner->b08 = 1;
}
