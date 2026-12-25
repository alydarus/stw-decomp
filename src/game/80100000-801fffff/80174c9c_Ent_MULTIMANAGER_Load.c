/* Load__16Ent_MULTIMANAGERFPUc @ 80174c9c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_8032369C[];
extern char D_80331738[];
extern s32 sda13_m7078;
extern s32 sda13_m69c0;
extern s32 sda13_m7010;
//@ 80174c9c Load__16Ent_MULTIMANAGERFPUc
void Entity_set_enabled(void *, int);
u8 *Load__16Ent_MULTIMANAGERFPUc(void *a, u8 *p) { if (sda13_m7010 == 3) { Entity_set_enabled(a, (u8)(*p++ != 0)); } return p; }
