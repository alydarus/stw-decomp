/* lookup_by_handle @ 8017b100  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* handle 0x1xxxx: word xxxx of the table at +0x20; 0x2xxxx: pool entity xxxx at +0x28 */
typedef struct Ent13c { u8 x0[0x13c]; } Ent13c;
typedef struct EntPool { u8 x0[0x20]; s32 *x20; u8 x24[4]; Ent13c *ents; } EntPool;
//@ 8017b100 lookup_by_handle
s32 fn_8017b100(EntPool *p, s32 h) { if (h & 0x10000) return p->x20[h & 0xFFFF]; if (h & 0x20000) return (s32)&p->ents[h & 0xFFFF]; return 0; }
