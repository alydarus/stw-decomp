/* HydraHeads_SetMultimanagerId @ 80149a54  EXACT GC/2.7 -O4,s (hand) - worker B */
/* Name: stores one of the seven multimanager ids of the record; only caller EntLoad_HYDRA_HEADS_MANAGER 8026cf54. */
#include "match/ctx.h"
extern s32 sda13_m68a8;
extern char D_80448BC0[];
extern char D_803A871C[];
extern u8 sda13_m6cbd;
/* stores v in the word table items (+0x40) while count (+0x210) is below 7 */
typedef struct Push7 { u8 x0[0x40]; s32 items[(0x210 - 0x40) / 4]; u8 count; } Push7;
//@ 80149a54 push7
void HydraHeads_SetMultimanagerId(Push7 *p, s32 i, s32 v) { if (p->count < 7) { p->items[i] = v; p->count += 1; } }
