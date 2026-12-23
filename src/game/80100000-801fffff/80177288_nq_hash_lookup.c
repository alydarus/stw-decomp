/* nq_hash_lookup @ 80177288  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_8032369C[];
extern char D_80331738[];
extern s32 sda13_m7078;
extern s32 sda13_m69c0;
extern s32 sda13_m7010;
/* looks up entity id k mod n of the table at +0x18 (length +0x1c) in the world */
typedef struct IdTable { u8 x0[0x18]; s32 *ids; u32 count; } IdTable;
//@ 80177288 nq_hash_lookup
void EntityManager_get_entity_mapped(s32, s32, u32);
void fn_80177288(IdTable *p, u32 k) { u32 n = p->count; s32 *a = p->ids; EntityManager_get_entity_mapped((s32)D_8035B330, a[k % n], n); }
