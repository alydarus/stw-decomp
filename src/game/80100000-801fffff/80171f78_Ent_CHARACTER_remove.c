/* Ent_CHARACTER_remove @ 80171f78  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
typedef struct Marker84 { u8 x0[0x84]; struct Character *actor; } Marker84;
void RemoveActor__13Ent_CHARACTERFUc(Marker84 *, s32);
void remove__13Ent_CHARACTERFi(Marker84 *m) {
    if (m->actor != 0) {
        RemoveActor__13Ent_CHARACTERFUc(m, 1);
    }
}
