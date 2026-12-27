/* 8026a970 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_EXPLOSION; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 8026a9ec stores incoming f31 as w without assigning it. GC 8026aa24
 * calls 8022bf20 even after the null branch at 8026a9b4.
 * GC 8026aa00..08 writes three defaults before 8026aa10..20 replaces them. */
#include "match/ctx.h"
#include "match/as_ent_classes.h"
typedef struct V4 { float x, y, z, w; } V4;

extern "C" {
typedef struct { int a, b, c; } T;
typedef struct Ent_EXPLOSION_InitData {
    V4 v0;
    int damage;
    float radius;
    int type, at_entity, x20;
} Ent_EXPLOSION_InitData;
typedef struct { char p[0xc]; float x, y, z; char p18[0x38 - 0x18]; int damage; float radius; T t; } Q;
extern char D_8033e328[];
/* texts of the shared header; they open the strings of this unit at 0x8030daf8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[11] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
};
extern void *Memory_Alloc(int, void *, void *, int, int);
extern "C++" inline void *operator new(unsigned long size, void * heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, (char *)file, line, align); }
struct Ent_EXPLOSION : Shared_Ent_EXPLOSION { Ent_EXPLOSION(); };
extern void Ent_EXPLOSION_init(Ent_EXPLOSION *, const Ent_EXPLOSION_InitData *);
static inline void set(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
void *EntLoad_EXPLOSION(void *unused, Q **pp) {
    void *m;
    Q *q = *pp;
    float u, yy, zz;
    Ent_EXPLOSION_InitData s;
    m = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_EXPLOSION;
    yy = q->y;
    zz = q->z;
    set(&s.v0, q->x, yy, zz, u);
    s.damage = q->damage;
    s.radius = q->radius;
    s.type = 1;
    s.at_entity = 0;
    s.x20 = 4;
    s.type = q->t.a;
    s.at_entity = q->t.b;
    s.x20 = q->t.c;
    Ent_EXPLOSION_init((Ent_EXPLOSION *)m, &s);
    return m;
}
}
