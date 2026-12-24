/* Probe_CheckSideDone @ 80257df8  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern const f32 sda2_m320c;
/* same layout as the struct of 8025726c (flag byte at +0x4c); field names are address names */
struct Y4c {
    char pad0[0x24];
    f32 v24;
    char pad28[0x24];
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
    char pad4d[0x17];
    f32 v64;
    f32 v68;
};

void Probe_CheckSideDone(struct Y4c *p, void *unused, const void *unused2)
{
    if (p->a4 == 0)
        return;
    if (p->a5 == 0)
        return;
    p->a4 = p->a5 = 0;
    p->v24 = p->v64 = p->v68 = sda2_m320c;
}
