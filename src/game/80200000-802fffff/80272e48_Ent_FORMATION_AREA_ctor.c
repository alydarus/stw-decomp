/* 80272e48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_FORMATION_AREA_ctor */
#include "match/ctx.h"
/* constructor: vtables D_80314708, D_80316cf0 (base classes) then __vt__18Ent_FORMATION_AREA; field names are address names */
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
typedef struct { u32 *d; u32 cap; u32 n; char p[8]; u8 f; } Vec;
typedef struct {
    void *vt;
    u16 v4, v6;
    int v8, vc;
    u16 v10;
    struct F8 f12;
    int v14;
    u8 v18;
    int v1c;
    Vec v;
    V4 v38;
    float v48, v4c, v50;
    char p54[4];
    u8 v58;
    char p59[0x9c - 0x59];
    float v9c;
    int va0;
    int va4;
} D;
extern char D_80314708[], D_80316cf0[], __vt__18Ent_FORMATION_AREA[];
extern void PtrArray_Alloc_character_b(Vec *, int, const char *);
static inline void clear(Vec *v) {
    u32 i;
    v->f = 1;
    v->n = 0;
    for (i = 0; i < v->cap; i++) v->d[i] = 0;
}
D *Ent_FORMATION_AREA_ctor(D *o, const V4 *p, float k1, float k2, int a, int b, int c, int d, float k3, int e, u8 f) {
    o->vt = D_80314708;
    o->vt = D_80316cf0;
    o->v4 = 0;
    o->v6 = 0;
    o->v8 = 0;
    o->vc = 0;
    o->v10 = 0;
    o->f12.a0 = 1;
    o->f12.a1 = 1;
    o->vt = __vt__18Ent_FORMATION_AREA;
    o->v.d = 0;
    o->v.cap = 0;
    clear(&o->v);
    o->v58 = 0;
    o->v9c = 0.7f;
    PtrArray_Alloc_character_b(&o->v, d, 0);
    clear(&o->v);
    o->v38.x = p->x;
    o->v38.y = p->y;
    o->v38.z = p->z;
    o->v38.w = p->w;
    o->v48 = k1;
    o->v4c = k2;
    o->va4 = a;
    o->va0 = b;
    o->v50 = k3;
    o->v1c = c;
    o->v14 = e;
    o->v18 = f;
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(D, Shared_Ent_FORMATION_AREA);
