/* message_ring.h - the methods of the combat manager's message ring (combat_manager.h) as the DOL expands them in line.
 * Reading: 801e22b8, 801e3e8c, 801e50b0, 801e0da8, 801e72d8 (out of line in the Xbox build at 0xae180).
 * Posting: 801e47bc, 801e4a54, 801e0480, 801e2838 (Xbox 0x6eb60 cancel, 0x6ebc0 post).
 * ORIGINAL UNDEFINED BEHAVIOUR (kept): with all ten slots busy MsgRing_Take prints the message and returns null, and the
 * callers still store through it (combat_note_ring.h gives the addresses).
 * A unit whose text stands in an external pool defines MSG_RING_FULL before including this file. */
#ifndef MATCH_MESSAGE_RING_H
#define MATCH_MESSAGE_RING_H

#include "match/combat_manager.h"

#ifndef MSG_RING_FULL
#define MSG_RING_FULL "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n"
#endif

#ifdef __cplusplus
extern "C" {
#endif
void Debug_Printf(const char *format, ...);
s32 Debug_FlushPrint_stub(void);
#ifdef __cplusplus
}
#endif

static inline u32 MsgRing_Accepts(MsgRing *ring, u32 type) {
    type = ring->pump_mask & type;
    return type;
}

/* moves the cursor on; 0 once it meets the write position */
static inline u8 MsgRing_Step(MsgRing *ring) {
    if (++ring->cursor == 10) ring->cursor = 0;
    return ring->cursor != ring->write;
}

/* from the cursor on, the next message of an accepted type that this reader has not had */
static inline MsgSlot *MsgRing_Find(MsgRing *ring) {
    u8 again;

    do {
        MsgSlot *slot;

        again = 0;
        while (ring->slot[ring->cursor].is_free) {
            if (!MsgRing_Step(ring)) return 0;
        }
        slot = &ring->slot[ring->cursor];
        if (slot->listeners & ring->pump_bit) {
            again = 1;
            slot->is_free = 1;
            slot->type = 1;
            slot->flag = 0;
            ring->live--;
        } else {
            slot->listeners |= ring->pump_bit;
            if (!MsgRing_Accepts(ring, ring->slot[ring->cursor].type)) {
                again = 1;
                if (!MsgRing_Step(ring)) return 0;
            }
        }
    } while (again);
    return &ring->slot[ring->cursor];
}

static inline MsgSlot *MsgRing_First(MsgRing *ring, u32 bit) {
    ring->cursor = ring->write;
    ring->pump_bit = bit;
    return MsgRing_Find(ring);
}

static inline MsgSlot *MsgRing_Next(MsgRing *ring) {
    if (!MsgRing_Step(ring)) return 0;
    return MsgRing_Find(ring);
}

/* sets the types a module takes; the number of live messages when one of them has been posted */
static inline s8 MsgRing_Pump(CombatManager *manager, u32 mask) {
    manager->ring.pump_mask = mask;
    return (manager->ring.posted_types & mask) ? manager->ring.live : 0;
}

/* frees the message of this type that is still in the ring */
static inline void MsgRing_Cancel(MsgRing *ring, s32 type) {
    int i;
    for (i = 0; i < 10; i++) {
        MsgSlot *slot = &ring->slot[i];
        if (!slot->is_free && slot->type == type) {
            slot->is_free = 1;
            slot->type = 1;
            slot->flag = 0;
            ring->live--;
            break;
        }
    }
}

/* takes a free slot for a message of this type */
static inline MsgSlot *MsgRing_Take(MsgRing *ring, s32 type) {
    s8 i;
    s8 start;
    ring->posted_types |= type;
    i = ring->write;
    start = i;
    do {
        MsgSlot *slot = &ring->slot[i];
        if (slot->is_free) {
            slot->is_free = 0;
            slot->flag = 0;
            slot->listeners = 0;
            slot->type = type;
            ring->live++;
            ring->write = i + 1;
            if (ring->write == 10) ring->write = 0;
            return slot;
        }
        i++;
        if (i == 10) i = 0;
    } while (i != start);
    Debug_Printf(MSG_RING_FULL);
    Debug_FlushPrint_stub();
    return 0;
}

/* puts a message of this type into the ring in place of the last one */
static inline MsgSlot *CombatManager_Post(CombatManager *manager, s32 type) {
    MsgRing *ring = &manager->ring;
    if (ring->posted_types & type) MsgRing_Cancel(ring, type);
    return MsgRing_Take(ring, type);
}

#endif
