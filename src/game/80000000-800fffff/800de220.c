/* 800de220 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800de220; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Original unset read: GC 800de38c loads the fourth component at stack +0x24 and 800de3cc copies it. The cell index (800de36c), group table lookup (800de404) and shift (800de408) are unchecked. */
/* GC character_generated.h names the alliance_group byte at +0x232. 800ab148 populates the group relation masks at D_8038ca98. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct V3 { float x, y, z; } V3;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct E {
    char p0[0x14];
    V4 v;
    char p24[0x232 - 0x24];
    u8 alliance_group;
    char p233;
    B8 f234;
    char p235[0x61c - 0x235];
    struct E *next;
} E;
typedef struct Cell { char p[0x100]; E *head; char p104[0xc]; } Cell;
typedef struct G G;
extern char *sda_m69c0;
extern Cell (*sda_m7538)[40];
extern unsigned D_8038ca98[];
extern void fn_80281a38(char *, V3 *, int, int);
extern void fn_8004bd64(E *, int, E *, int, int);

static inline void set3(V4 *d, float x, float y, float z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}
static inline void cpy4(V4 *d, V4 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}
static inline float sq(float v)
{
    return v * v;
}
static inline float len2(V4 *v)
{
    return sq(v->z) + (sq(v->x) + sq(v->y));
}
static inline unsigned relation(int a, int b)
{
    return (1 << a) & D_8038ca98[(u8)b];
}

void fn_800de220(G *g, const V3 *p, int type, float r, E *src)
{
    float r2 = r * r;
    unsigned dmg = 0x32;
    u8 hit = 0;
    float x0;
    float z0;
    float x1;
    float z1;
    float px;
    u32 i0;
    u32 j0;
    u32 i1;
    u32 j1;
    u32 i;
    u32 j;
    E *e;
    float l;
    V4 t, v;
    V4 *pt = &t, *pv = &v;

    switch (type) {
    case 5:
        fn_80281a38(sda_m69c0 + 0x178, (V3 *)p, 1, 1);
        dmg = 0x32;
        hit = 1;
        break;
    }
    px = p->x;
    x0 = px - r;
    z0 = p->z - r;
    if (x0 < -511.0f) x0 = -511.0f;
    if (z0 < -511.0f) z0 = -511.0f;
    x1 = px + r;
    z1 = p->z + r;
    if (x1 > 511.0f) x1 = 511.0f;
    if (z1 > 511.0f) z1 = 511.0f;
    i0 = (u32)(int)(x0 + 320.0f) >> 4;
    j0 = (u32)(int)(z0 + 320.0f) >> 4;
    i1 = (u32)(int)(x1 + 320.0f) >> 4;
    j1 = (u32)(int)(z1 + 320.0f) >> 4;
    for (i = i0; i <= i1; i++) {
        for (j = j0; j <= j1; j++) {
            for (e = ((Cell *)((char *)sda_m7538 + i * 0x2a80 + j * 0x110))->head; e != 0; e = e->next) {
                set3(pt, e->v.x - p->x, e->v.y - p->y, e->v.z - p->z);
                cpy4(pv, pt);
                l = len2(pv);
                if (e != src && l <= r2 && !e->f234.b0) {
                    if (relation(e->alliance_group, src->alliance_group))
                        fn_8004bd64(e, 4, src, dmg, 0);
                    else if (hit)
                        fn_8004bd64(e, 4, src, 0, 0);
                }
            }
        }
    }
}
