/* WeaponTrails_Start @ 8018a804  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct F50c2 { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 1; u8 f : 1; u8 g : 1; u8 h : 1; };
void WeaponTrails_Start(char *p, void *k, u32 v) {
    char *o;
    s8 i;
    for (i = 0; i < 5; i++) {
        if (((u8 *)p)[0x14 + i] == 0) continue;
        o = *(char **)(p + i * 4);
        if (*(void **)(o + 0x518) != k) continue;
        if (((struct F50c2 *)(o + 0x50c))->f == 0) continue;
        ((struct F50c2 *)(o + 0x50c))->e = 1;
        ((struct F50c2 *)(o + 0x50c))->d = 1;
        *(u32 *)(o + 0x508) = v;
    }
}
