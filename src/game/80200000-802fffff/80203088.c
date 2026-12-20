/* 80203088 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80203088 */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x28]; V4 a, b; } O;
extern char sda13_m6630;
extern char D_8038d9e0[];
extern float fn_80206100(char *);
extern int fn_802060c0(char *);
extern void fn_800dfe78(char *, V4 *, float);
void fn_80203088(void *self, const V4 *a, const V4 *b, O *o) {
    float t;
    o->a.x = a->x; o->a.y = a->y; o->a.z = a->z; o->a.w = a->w;
    o->b.x = b->x; o->b.y = b->y; o->b.z = b->z; o->b.w = b->w;
    t = fn_80206100(&sda13_m6630);
    if (fn_802060c0(&sda13_m6630) % 4 == 0) fn_800dfe78(D_8038d9e0, &o->a, t);
}
