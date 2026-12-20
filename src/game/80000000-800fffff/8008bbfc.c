/* 8008bbfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008bbfc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { float x, y, z, w; } V4;
typedef struct { V4 v; char p10[8]; s16 h18; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; char p1b; int x1c; } E;
typedef struct { char p[0xc]; s16 tab[0x22]; V4 v50; char p60[2]; s16 h62; char p64[6]; s16 h6a; char p6c[8]; s16 h74; char p76[0xac - 0x76]; u8 bac; } O;
extern E *sda_m733c;
void fn_8008bbfc(const O *o, V4 *out, u8 *flag, s16 *id, int *aux) {
    const E *e;
    u8 r;
    if (o->h62 == o->h6a) {
        out->x = o->v50.x;
        out->y = o->v50.y;
        out->z = o->v50.z;
        out->w = o->v50.w;
        if (id) *id = o->h74;
        if (aux) *aux = -1;
        *flag = 1;
        return;
    }
    e = &sda_m733c[o->tab[o->h62]];
    out->x = e->v.x;
    out->y = e->v.y;
    out->z = e->v.z;
    out->w = e->v.w;
    if (id) *id = e->h18;
    if (aux) *aux = e->x1c;
    r = 0;
    if (o->bac && !e->d) r = 1;
    *flag = r;
}
