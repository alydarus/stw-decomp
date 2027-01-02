/* SteeringHelper_read_notes @ 80134b18  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Reads the events for bit 1 << +0x1c; kind 2 with a new payload stores it and resets the block at
 * +0x450 of the object at +0x24 (PathSlots_Release, named t1 in functions.csv like 800ff494, on table 0x8038f4f4; FUN_8008ad54; flag bits).
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 * GC 8008ad5c narrows r4 to its low byte; 8008ad68..8008ad70 read and write the flags through r3.
 * GC 80134c8c lis r3, -0x7fc7 references D_8038f4f4.
 * GC 80134cac calls PathSlots_Release at 800e309c.
 * GC 80134cc4 calls FUN_8008ad54 at 8008ad54.
 */
#include "match/ctx.h"
#include "match/steering_helper.h"
#include "match/message_ring.h"
#include "match/message_types.h"

extern "C" {

extern s8 D_8038f4f4[];
extern void PathSlots_Release(s8 *, PathBody *);
extern void SetActive__4PathFb(PathBody *, u8);

/* forgets the path: no goal, no points */
static inline void StopPath(Character *character) {
    PathSlots_Release(D_8038f4f4, &character->path);
    character->path.has_goal = 0;
    character->path.last_point = 0;
    SetActive__4PathFb(&character->path, 0);
    character->path.flags76.b3 = 0;
    character->path.flags76.b6 = 0;
    character->path.flags76.b5 = 1;
    character->path.flags77.b0 = 0;
    character->path.flags76.b7 = 1;
    character->path.flags77.b1 = 0;
    character->path.target = 0;
}

void SteeringHelper_read_notes(SteeringHelper *steering) {
    MsgSlot *message;

    for (message = MsgRing_First(&steering->manager->ring, 1 << steering->module_index); message != 0; message = MsgRing_Next(&steering->manager->ring)) {
        switch (message->type) {
        case MSG_NEW_TARGET:
            if (steering->target != message->arg.sender) {
                steering->target = message->arg.sender;
                steering->flags66.b2 = 0;
                StopPath(steering->owner);
                steering->direction = 0;
            }
            break;
        }
    }
}
}
