/* Ent_INANIMATE_OBJECT_IsAttackTarget @ 8022fa18  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x158 of the class table 8033b8d8 (Ent_INANIMATE_OBJECT). */
#include "match/ctx.h"
typedef struct { char p0[0x20]; int attackers;    /* 0 only the player, 2 only the others, 1 both (8022f43c) */ } Obj_8033b8d8;
int IsAttackTarget__20Ent_INANIMATE_OBJECTFv(Obj_8033b8d8 *self) { return self->attackers != 2; }
