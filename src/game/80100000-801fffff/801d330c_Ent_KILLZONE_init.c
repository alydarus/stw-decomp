/* EntLoad_KILLZONE_helper1 @ 801d330c  EXACT GC/2.7 -O4,s (passthru [(0, 0)]) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d4394 saves the target user count before incrementing it. 801d41a4 sets the limit to the minimum plus two.
   801d4394 uses +0x46 as the threshold above which the user count increases the weight.
   801d3c24 sets +0x58 for a listener that receives the selected owner in 801d42a4.
   801cf764 filters direction, repeat and condition at +0x28..+0x30. 801d42a4 stores the link owner at +0x50.
   Class: the loader switch of 80067ad0 sends entity type 54 to 8026b844, which builds this class (vtable 80330ca8);
   the Xbox build names type 54 ET_KILLZONE.
   init: the loader calls it on the new object right after its constructor.
   Fields: +0x54 is the row 801d3770 looks up in the alliance table D_8038ca98; +0x304 / +0x308 is the table of links and
   their number, +0xb04 / +0xb08 the 12-byte target entries and their number (801d3f70, 801d4034, 801d388c); +0x48 / +0x4c a
   period and the time left of it (801d3450); +0x44 a frame countdown to the next pass (801d3450).
   800ab310 maps a value to an alliance row; the loader has already passed the same value through it once. */
/* Name: EntLoad_KILLZONE 8026b844 calls it on the new object. */
#include "match/ctx.h"

typedef struct {
    char p0[0x28];
    int direction;   /* 801cf764: 0 on entering, 1 on leaving, 2 both */
    int once;
    int condition;
    char p34[0x46 - 0x34];
    s8 user_threshold;
    s8 user_limit;
    f32 period;
    f32 time_left;
    struct Character *link_owner;
    int alliance_group;
    s8 has_owner_listener;
} Ent_KILLZONE;

extern char D_8038CA98[];
extern int Alliance_GetGroupForType(void *alliances, int group, int character_type);

void Ent_KILLZONE_init(Ent_KILLZONE *killzone, u8 group, s8 user_threshold, f32 period) {
    killzone->direction = 2;
    killzone->once = 2;
    killzone->condition = 1;
    killzone->alliance_group = Alliance_GetGroupForType(D_8038CA98, group, 0x55);
    killzone->user_threshold = user_threshold;
    killzone->user_limit = 0;
    killzone->period = period;
    killzone->time_left = 3.0f;
    killzone->link_owner = 0;
    killzone->has_owner_listener = 0;
}
