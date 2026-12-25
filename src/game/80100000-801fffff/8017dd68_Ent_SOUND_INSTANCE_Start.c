/* Ent_SOUND_INSTANCE_Start @ 8017dd68  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
typedef struct Flammable { u8 x0[0x24]; u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Flammable;
void Entity_set_enabled(Flammable *, int);
void Start__18Ent_SOUND_INSTANCEFv(Flammable *e) {
    Entity_set_enabled(e, e->b0);
}
