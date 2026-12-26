/* Ent_DESTRUCTABLE_GetMaxHealth @ 8022aa24  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0xf8 of the class table 8033acb8 (Ent_TYPE_25). */
#include "match/ctx.h"
typedef struct { int x0; char p4[0x18]; } Kind;
typedef struct { char p0[0x44]; int kind; } Ent_TYPE_25;
extern Kind *sda_m64a0;
int GetMaxHealth__16Ent_DESTRUCTABLEFv(Ent_TYPE_25 *self) { return sda_m64a0[self->kind].x0; }
