/* Ent_ANIM_COMPOUND_OnMasterDisable @ 802326b4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char sda13_m70d8;
void CollisionGroups_Disable(char *, char *);
typedef struct S802326b4 {
    char p0[0x74];
    char *x74;
    u32 count;    /* bytes in x74 and xa4 */
    char p7c[0xa4 - 0x7c];
    u8 *xa4;
} S802326b4;
static inline void init(S802326b4 *p, int z) { u32 i = z; for (; i < p->count; i++) { p->xa4[i] = z; CollisionGroups_Disable(&sda13_m70d8, p->x74 + i); } }
void Ent_ANIM_COMPOUND_OnMasterDisable(S802326b4 *p) { init(p, 0); }
