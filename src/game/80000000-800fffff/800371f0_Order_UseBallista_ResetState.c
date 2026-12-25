/* Order_UseBallista_ResetState @ 800371f0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Field names: 80037584, 80036f3c. In the class table at 0x803125a4. */
#include "match/ctx.h"

typedef struct {
    char p0[0x20];
    int owner;
    char p24[0x34];
    int state;
    char p5c[0xa4];
    f32 fire_sound_time;
} Object_800371f0;

void ResetState__17Order_UseBallistaFv(Object_800371f0 *p) {
    p->fire_sound_time = 0.0f;
    p->state = 0;
    p->owner = 0;
}
