/* SpawnerBase_init @ 80172638  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u8 sda13_m7df8;
/* copies the seven-word setup to +0x20, sizes the three tables at +0x3c, +0x44 and +0x4c by its first word and fills
 * the byte table with sda13_m7df8 (80172920 refills it with sda13_m7df7) */
typedef struct Table4c {
    u8 x0[0x20];
    s32 x20[7];
    u8 x3c[8];
    u8 x44[8];
    u8 *x4c;
    u32 x50;
} Table4c;
void IdSpan_Set(u8 *, int, int, int);
void SpawnPointArray_Alloc(u8 *, int, int);
void fn_8003c820(u8 **, int, const char *);
void SpawnerBase_init(Table4c *p, const int *s) { int i; int *d = p->x20; d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; IdSpan_Set(p->x3c, p->x20[5], p->x20[0], 0); SpawnPointArray_Alloc(p->x44, p->x20[0], 0); fn_8003c820(&p->x4c, p->x20[0], 0); for (i = 0; i < p->x50; i++) p->x4c[i] = sda13_m7df8; }
