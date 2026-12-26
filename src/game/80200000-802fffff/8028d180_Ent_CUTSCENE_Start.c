/* Ent_CUTSCENE_Start @ 8028d180  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x10 of the class table 8033fddc (Ent_CUTSCENE). */
#include "match/ctx.h"
typedef struct { char p0[0x38]; u8 start_waiting, playing; } Ent_CUTSCENE;
void Start__12Ent_CUTSCENEFv(Ent_CUTSCENE *self) {
    self->playing = 0;
    self->start_waiting = 0;
}
