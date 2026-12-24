/* Ent_MULTIMANAGER_clear_triggered @ 80174c70  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* clears +0x34 and the byte table at +0x40 (length +0x20) */
typedef struct UsePackage { u8 x0[0x20]; u32 x20; u8 x24[0x34 - 0x24]; s32 x34; s32 x38; u8 x3c[4]; u8 *x40; u8 x44[4]; s8 x48; } UsePackage;
//@ 80174c70 Ent_MULTIMANAGER_clear_triggered
void Ent_MULTIMANAGER_clear_triggered(UsePackage *p) { u32 i; p->x34 = 0; for (i = 0; i < p->x20; i++) p->x40[i] = 0; }
