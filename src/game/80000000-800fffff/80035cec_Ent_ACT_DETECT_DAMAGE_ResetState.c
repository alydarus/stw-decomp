/* Ent_ACT_DETECT_DAMAGE_ResetState @ 80035cec  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031287c. */
#include "match/ctx.h"

typedef struct {
    char p0[0x58];
    void *entity;
    struct Character *character;
    void *object;
    char p64[0x2c];
    u8 unread_90;
} Object_80035cec;

void ResetState__21Ent_ACT_DETECT_DAMAGEFv(Object_80035cec *p) {
    p->entity = 0;
    p->character = 0;
    p->object = 0;
    p->unread_90 = 0;
}
