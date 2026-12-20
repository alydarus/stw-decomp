/* FUN_8020ee80 @ 8020ee80 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) --*(s8*)p in condition */
#include "match/ctx.h"
s8 fn_8020ee80(char *arg0) {
    if (*(s8 *)(arg0 + 1) != 0) {
        if (--*(s8 *)(arg0 + 1) > 0) return 0;
    }
    { f32 t = *(f32 *)(arg0 + 4) + *(f32 *)(arg0 + 8);
      s32 i = (s32)t; s8 r = i;
      *(f32 *)(arg0 + 8) = t - (f32)r;
      return r; }
}
