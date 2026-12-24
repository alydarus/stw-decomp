/* Ent_POSITION_MARKER_GetNextMarkerId @ 8022777c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0xec of the class table 80330dfc (Ent_LADDER_POSITION_MARKER); +0xec of the class table 8033a0b0 (Ent_POSITION_MARKER); +0xec of the class table 8033f2b8. */
#include "match/ctx.h"
typedef struct { char p0[0x24]; int next_id; } Ent_LADDER_POSITION_MARKER;
int Ent_POSITION_MARKER_GetNextMarkerId(Ent_LADDER_POSITION_MARKER *self) { return self->next_id; }
