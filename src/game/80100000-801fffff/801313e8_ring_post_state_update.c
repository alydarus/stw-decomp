/* ring_post_state_update @ 801313e8  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MsgSlot and CombatManager follow w6_types.h. GC 8012a564 and
 * include/game/combat_note_ring.h show the same cancel and post loop.
 * Xbox 0x6ebc0 calls cancel at 0x6eb60. Preserve the original full-ring
 * path: 8007bb7c returns, then GC 80131534..44 stores through a null slot.
 * GC 80130c50 and 80130bd8 use the same Counter timer, cooldown and kind.
 * GC 80131538..40 reads CombatManager.char_class for the second word.
 * The diagnostic is at 802fb158 + 0x172 (80131510..18). */
#include "match/ctx.h"

typedef struct {
    int sender, arg;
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

extern char D_802FB158[];
extern void fn_8007bad8(const char *, ...);
extern s32 debug_flush_stub(void);

typedef struct {
    char p0[8];
    MsgRing ring;
    char pe0[0x100 - 0xe0];
    int char_class;
} CombatManager;

typedef struct {
    char p0[0x30c];
    u8 : 2, impact : 1;
} Character;

typedef struct {
    char p0[0x28];
    CombatManager *manager;
    Character *owner;
    char p30[8];
    s16 timer;
    char p3a[0x48 - 0x3a];
    f32 cooldown;
    u8 b80 : 1, b40 : 1, b20 : 1;
    char p4d;
    u8 kind;
} Counter;

void fn_801313e8(Counter *counter, u8 flag)
{
    CombatManager *manager;
    MsgRing *ring;
    MsgSlot *slot;
    s8 at, first;
    int k;

    counter->b80 = 0;
    counter->b20 = 0;
    if (flag) {
        manager = counter->manager;
        ring = &manager->ring;
        if (manager->ring.posted & 0x100) {
            for (k = 0; k < 10; k++) {
                MsgSlot *old = &ring->slot[k];
                if (!old->is_free && old->type == 0x100) {
                    old->is_free = 1;
                    old->type = 1;
                    old->flag = 0;
                    ring->live--;
                    break;
                }
            }
        }
        ring->posted |= 0x100;
        at = ring->write;
        first = at;
        do {
            slot = &ring->slot[at];
            if (slot->is_free) {
                slot->is_free = 0;
                slot->flag = 0;
                slot->listeners = 0;
                slot->type = 0x100;
                ring->live++;
                ring->write = at + 1;
                if (ring->write == 10) ring->write = 0;
                goto found;
            }
            at++;
            if (at == 10) at = 0;
        } while (at != first);
        fn_8007bad8(&D_802FB158[0x172]);
        debug_flush_stub();
        slot = NULL;
    found:
        slot->sender = 0;
        slot->arg = counter->manager->char_class;
        slot->flag = 1;
    }
    if (counter->cooldown > 0.0f) {
        counter->timer = 0;
        counter->kind = 3;
    } else if (!counter->b80) {
        counter->timer = 0;
        counter->kind = 0;
    } else if (counter->owner->impact) {
        counter->timer = 31;
        counter->kind = 2;
    } else {
        counter->timer = 0;
        counter->kind = 1;
    }
}
