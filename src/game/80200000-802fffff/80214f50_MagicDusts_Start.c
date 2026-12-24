/* 80214f50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MagicDusts_Start */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
/* Def: min and max of a value picked with fn_80206100 (a 0..1 factor); other names are address names */
typedef struct { char pad0[0x48]; float min; float max; char pad50[0x60 - 0x50]; } Def;
typedef struct { int id; V4 pos; int v14; float v18; float v1c; float v20; float v24; int kind; void *tex; Def *def; } Ent;
typedef struct { int cap; int count; int v8; Ent **items; } Pool;
extern Def D_803dfbf4;
extern Def D_803dfc54;
extern char sda_m65b0;
extern char sda_m65a8;
extern char sda_m6630;
extern float Rng_float(char *);
int MagicDusts_Start(Pool *p, const V4 *pos, int kind, float a, float b) {
    Ent *e;
    Def *def;
    void *tex;
    float lo;
    int idx;
    if (p->count < p->cap) {
        if (kind != 1) {
            def = &D_803dfbf4;
            tex = &sda_m65b0;
        } else {
            def = &D_803dfc54;
            tex = &sda_m65a8;
        }
        e = p->items[p->count];
        e->kind = kind;
        e->v20 = a;
        e->v24 = b;
        e->def = def;
        e->pos.x = pos->x;
        e->pos.y = pos->y;
        e->pos.z = pos->z;
        e->pos.w = pos->w;
        e->tex = tex;
        lo = def->min;
        e->v18 = lo + (def->max - lo) * Rng_float(&sda_m6630);
        e->v1c = 0.0f;
        e->v14 = 0;
        idx = p->count;
        p->count = idx + 1;
        return p->items[idx]->id;
    }
    return -1;
}
