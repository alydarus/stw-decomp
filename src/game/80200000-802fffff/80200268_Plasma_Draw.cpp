/* 80200268 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Plasma_Draw; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ffee8 constructs Plasma (plasma.cpp at 80337680). 802001dc seeds the index pairs.
   802034f0 decrements the bolt timer. 8020352c sets endpoints and clears the skip flag.
   80200894 consumes scale and appends matrices. 80062af0 indexes the table at D_80359ce0 + 0x18.
   GC 80200510 and 80200534 read the entry count on either side of the table lookup. */
/* GC 802039d0 passes +0x368 to 80203d30, which rotates eight directions
   and adds each offset to a common start point for kind 8 (80203a18). */
//CPP
#include "match/ctx.h"
struct M44 { f32 m[16]; };
struct V4 { f32 x, y, z, w; };
struct Bolt {
    u8 indices[40];
    V4 start, end;
    f32 scale;
    int timer;
    u8 taper : 1;
    u8 hidden : 1;
};
struct Pattern { virtual void f0(); virtual void f1(f32 *, Bolt *, u8); };
struct Plasma {
    char pad0[4];
    int tableIndex;
    u32 entryCount;
    void *entries;
    int kind;
    Bolt bolt[8];
    u8 count;
    char pad2b5[0x368 - 0x2b5];
    char radialPattern[0x738 - 0x368];
    Pattern *pattern;
};
/* 80062af0 indexes words after the table header. 80203f98 uses index 0x4c. */
struct Table { char pad0[0xc]; void *entries[0x4d]; };
struct G { char pad0[0x18]; Table table; };
extern "C" {
extern char __ct__4Vec4Fv[];
extern char D_80361d40[];
extern G D_80359ce0;
extern f32 D_803d6824[];
void __construct_array(void *, void *, void *, int, int);
f32 PlasmaBolt_BuildMatrix(Bolt *, M44 *);
void Plasma_AddBoltSegments(Plasma *, V4 *, void *, M44 *, f32);
void MedusaHairPattern_DrawTip(void *, void *, u32);
void *Table_get_word(void *, int);
void DrawList_AddTransformedArray(void *, void *, u32);
void Plasma_Draw(Plasma *o);
}
void Plasma_Draw(Plasma *o) {
    f32 t;
    M44 m;
    V4 buf[21];
    if (o->kind != 9) {
        f32 w;
        void *g;
        f32 startT;
        u32 i;
        o->entryCount = 0;
        __construct_array(buf, __ct__4Vec4Fv, 0, 0x10, 0x15);
        t = 1.0f;
        g = D_80361d40;
        o->pattern->f1(&t, o->bolt, o->count);
        startT = t;
        for (i = 0; i < o->count; i++) {
            if (o->bolt[i].timer >= 0 && !o->bolt[i].hidden) {
                f32 d, tt, z, s;
                u32 a, b;
                u32 k;
                w = o->bolt[i].scale;
                buf[0].x = 0.0f; buf[0].y = 0.0f; buf[0].z = 0.0f;
                d = PlasmaBolt_BuildMatrix(&o->bolt[i], &m);
                a = (o->bolt[i].indices[0] + o->bolt[i].timer) & 0xff;
                b = (o->bolt[i].indices[1] + o->bolt[i].timer) & 0xff;
                z = 0.0f;
                s = 0.25f;
                if (o->kind == 6) t = 4.0f * (startT * d);
                tt = t;
                for (k = 0; k < 20; k++) {
                    if (o->kind == 3 || o->kind == 7 || o->kind == 8) {
                        f32 tb = D_803d6824[b];
                        f32 ta = D_803d6824[a];
                        a++; a &= 0xff;
                        b++; b &= 0xff;
                        f32 x = s * (tt * ta + buf[k].x);
                        f32 y = s * (tt * tb + buf[k].y);
                        buf[k + 1].x = x;
                        buf[k + 1].y = y;
                        buf[k + 1].z = z;
                        buf[k + 1].x *= s;
                        buf[k + 1].y *= s;
                    } else {
                        a = (o->bolt[i].indices[k * 2] - o->bolt[i].timer) & 0xff;
                        f32 x = s * (tt * D_803d6824[a] + buf[k].x);
                        b = (o->bolt[i].indices[k * 2 + 1] - o->bolt[i].timer) & 0xff;
                        f32 y = s * (tt * D_803d6824[b] + buf[k].y);
                        buf[k + 1].x = x;
                        buf[k + 1].y = y;
                        buf[k + 1].z = z;
                    }
                    if (k < 3) s += 0.25f;
                    else if (k >= 15 && o->bolt[i].taper) s -= 0.25f;
                    z += d;
                }
                Plasma_AddBoltSegments(o, buf, g, &m, w);
                if (o->kind == 8) MedusaHairPattern_DrawTip(o->radialPattern, g, i);
            }
        }
        if (o->entryCount) {
            void *owner = Table_get_word(&D_80359ce0.table, o->tableIndex);
            DrawList_AddTransformedArray(owner, o->entries, o->entryCount);
        }
    }
}
