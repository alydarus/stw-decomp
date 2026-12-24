/* MusicStream_FadeTo @ 802664bc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) pattern: float != 0 tested as if(x) gives fcmpu x,0 */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern f32 sda13_m61f4;
extern f32 sda13_m61f8;
struct Obj { char pad0[4]; f32 v4; };

void MusicStream_FadeTo(struct Obj *obj, f32 a, f32 b)
{
    f32 value = obj->v4;
    if (!((f32)__fabs(-(sda13_m61f4 * sda13_m61f8 - value) - b) > 0.00100000005f))
        return;
    sda13_m61f4 = a;
    if (a)
        sda13_m61f8 = (obj->v4 - b) / a;
    else
        obj->v4 = b;
}
