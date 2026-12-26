/* Ent_MULTI_TRIGGER_GetMappedAt @ 80177288  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_8032369C[];
extern char D_80331738[];
extern s32 gHead_80478c08;
extern s32 sda13_m69c0;
extern s32 sda_m7010;
/* looks up entity id k mod n of the table at +0x18 (length +0x1c) in the world */
typedef struct IdTable { u8 x0[0x18]; s32 *ids; u32 count; } IdTable;
//@ 80177288 Ent_MULTI_TRIGGER_GetMappedAt
void *EntityManager_get_entity_mapped(void *, s32);
void *GetMappedAt__17Ent_MULTI_TRIGGERFv(IdTable *p, u32 k) { u32 n = p->count; s32 *a = p->ids; return EntityManager_get_entity_mapped(D_8035B330, a[k % n]); }
