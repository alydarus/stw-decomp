/* AnimStream_stop_all @ 801efc14  EXACT GC/2.7 -O4,s -str pool (worker H5) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct { char a[0x188]; void *p188; char b[0x24c - 0x18c]; u8 x7:1; u8 x6:1; u8 x5:1; u8 x4:1; u8 x3:1; u8 x2:1; u8 x1:1; u8 x0:1; u8 y7:1; u8 y6:1; u8 y5:1; u8 y4:1; u8 y3:1; u8 y2:1; u8 y1:1; u8 y0:1; } O2;
typedef struct { char a[0x620]; s32 f620; } Q2;
extern char D_803cc944[];
void AnimStream_stop_all(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        O2 *o = ((O2 **)D_803cc944)[i];
        if (o) {
            ((Q2 *)o->p188)->f620 = 0;
            o = ((O2 **)D_803cc944)[i];
            o->x6 = 1;
            o->x3 = 1;
            o->y4 = 1;
            ((O2 **)D_803cc944)[i] = 0;
        }
    }
}
