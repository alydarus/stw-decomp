/* 8026a970 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_EXPLOSION; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 8026a9ec stores incoming f31 as w without assigning it. GC 8026aa24
 * calls 8022bf20 even after the null branch at 8026a9b4.
 * GC 8026aa00..08 writes three defaults before 8026aa10..20 replaces them. */
#include "match/ctx.h"
typedef struct V4 { float x, y, z, w; } V4;
typedef struct { int a, b, c; } T;
typedef struct Ent_EXPLOSION Ent_EXPLOSION;
typedef struct Ent_EXPLOSION_InitData {
    V4 v0;
    int x10;
    float x14;
    int x18, x1c, x20;
} Ent_EXPLOSION_InitData;
typedef struct { char p[0xc]; float xc, x10, x14; char p18[0x38 - 0x18]; int x38; float x3c; T t; } Q;
extern char D_8033e328[];
extern char D_8030daf8[];
extern void *Memory_Alloc(int, void *, void *, int, int);
extern void *__ct__13Ent_EXPLOSIONFv(void *);
extern void Ent_EXPLOSION_init(Ent_EXPLOSION *, const Ent_EXPLOSION_InitData *);
static inline void set(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
void *EntLoad_EXPLOSION(void *unused, Q **pp) {
    void *m;
    Q *q = *pp;
    float u, yy, zz;
    Ent_EXPLOSION_InitData s;
    m = Memory_Alloc(0x38, D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (m) m = __ct__13Ent_EXPLOSIONFv(m);
    yy = q->x10;
    zz = q->x14;
    set(&s.v0, q->xc, yy, zz, u);
    s.x10 = q->x38;
    s.x14 = q->x3c;
    s.x18 = 1;
    s.x1c = 0;
    s.x20 = 4;
    s.x18 = q->t.a;
    s.x1c = q->t.b;
    s.x20 = q->t.c;
    Ent_EXPLOSION_init(m, &s);
    return m;
}
