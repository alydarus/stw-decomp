/* SquadList_Reset @ 801463f0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern f32 sda13_m7528;
extern char D_803007C8[];
extern u32 sda13_m6888;
extern s32 sda13_m7504;
/* clears every 0x20-byte slot of the table (80146658) */
typedef struct CharSlot { u8 bytes[0x20]; } CharSlot;
typedef struct CharSlotTable {
    CharSlot *slots;
    u32 count;
} CharSlotTable;
//@ 801463f0 SquadList_Reset
void Squad_Reset(CharSlot *);
void SquadList_Reset(CharSlotTable *t) { u32 i; for (i = 0; i < t->count; i++) Squad_Reset(&t->slots[i]); }
