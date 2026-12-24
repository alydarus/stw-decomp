/* Ent_ACT_FIRE_ONE_ARROW_Think @ 801d9ef4  EXACT GC/2.7 -O4,s (passthru [(0, 1), (0, 0)]) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 128 to 8026e5ac, which builds this class (vtable 80331348);
   8006901c holds "ET_ACT_FIRE_ONE_ARROW" for the same number, and so does the Xbox build.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no
   owning character".
   owner: order +0x20. Character +0xc4 char_type, +0x24c activity. */
#include "match/ctx.h"

typedef struct {
    char p0[0xc4];
    s32 char_type;
    char pc8[0x24c - 0xc8];
    u8 activity_flags;
} Character;
typedef struct {
    char p0[0x20];
    Character *owner;
} Ent_ACT_FIRE_ONE_ARROW;

extern void Ent_ACT_FIRE_ONE_ARROW_think_axe(Ent_ACT_FIRE_ONE_ARROW *order);
extern void Ent_ACT_FIRE_ONE_ARROW_think_archer(Ent_ACT_FIRE_ONE_ARROW *order);

void Ent_ACT_FIRE_ONE_ARROW_Think(Ent_ACT_FIRE_ONE_ARROW *order) {
    Character *owner = order->owner;
    if ((owner->activity_flags >> 6U) & 1) {
        if (owner->char_type == 0x23) {
            Ent_ACT_FIRE_ONE_ARROW_think_axe(order);
            return;
        }
        Ent_ACT_FIRE_ONE_ARROW_think_archer(order);
    }
}
