/* 80231b2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ANIM_COMPOUND_ResolveLinks */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
extern void sink(const char *);
void strpad_fn(void) {
    sink("PIXEL_FORMAT_555 "); /* 0x0 */
    sink("PIXEL_FORMAT_565 "); /* 0x12 */
    sink("PIXEL_FORMAT_1555"); /* 0x24 */
    sink("PIXEL_FORMAT_4444"); /* 0x36 */
    sink("PIXEL_FORMAT_888 "); /* 0x48 */
    sink("PIXEL_FORMAT_8888"); /* 0x5a */
    sink("PIXEL_FORMAT_X888"); /* 0x6c */
    sink("PIXEL_FORMAT_GREY"); /* 0x7e */
    sink("PIXEL_FORMAT_DXT1"); /* 0x90 */
    sink("PIXEL_FORMAT_DXT2"); /* 0xa2 */
    sink("PIXEL_FORMAT_DXT3"); /* 0xb4 */
    sink("PIXEL_FORMAT_DXT4"); /* 0xc6 */
    sink("PIXEL_FORMAT_DXT5"); /* 0xd8 */
    sink("PIXEL_FORMAT_COUNT"); /* 0xea */
    sink("COMPRESSED_PIXEL_FORMAT_DXT1"); /* 0xfd */
    sink("COMPRESSED_PIXEL_FORMAT_DXT3"); /* 0x11a */
    sink("COMPRESSED_PIXEL_FORMAT_DXT5"); /* 0x137 */
    sink("COMPRESSED_PIXEL_FORMAT_COUNT"); /* 0x154 */
    sink(""); /* 0x172 */
    sink("anim compound collision indexes"); /* 0x173 */
    sink("anim compound collision state"); /* 0x193 */
}
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct M44 { f32 m[4][4]; };
struct V4 { f32 x, y, z, w; };
struct I { int x0, x4, x8, xc; };
struct I2 { I *x0; };
struct R { I2 *x0; char p4[0x1c]; };
struct SA { char p0[0x14]; };
struct SB { char b14[4]; };
struct S : SA, SB {
    f32 x18, x1c, x20; char p24[4]; f32 x28; int x2c; char *x30; int x34; char *x38;
    int x3c; u32 x40; int x44, x48, x4c, x50, x54; u8 x58; char p59[3]; int x5c; char p60[4];
    u8 x64; char p65[3]; int x68; u8 x6c; char p6d[3]; int x70; int x74; u32 x78; void *x7c; void *x80; void *x84; void *x88; int x8c;
    u8 x90; char p91[3]; int x94; char p98[4]; u8 *x9c; char pa0[4]; u8 *xa4;
};
extern "C" {
extern char D_8038d280[];
extern char D_8035b330[];
extern R *sda_m70d8;
double cos(double);
double sin(double);
int strcmp(const char *, const char *);
void *EntityManager_get_entity_mapped(void *, int);
int RigidBodies_Create(void *, int, char *, int, SB *, void *, M44 *);
void fn_8003c820(u8 **, u32, const char *);
}
static inline void tr(S *o, M44 *m) {
    f32 *a = m->m[0], *d = m->m[3], *b = m->m[1], *c = m->m[2];
    int i;
    for (i = 0; i < 4; i++) {
        a[i] += o->x18 * d[i];
        b[i] += o->x1c * d[i];
        c[i] += o->x20 * d[i];
    }
}
extern "C" void Ent_ANIM_COMPOUND_ResolveLinks(S *o) {
    M44 m;
    f32 a, s, c;
    o->x90 = o->x58;
    o->x94 = o->x5c;
    a = o->x28;
    s = (f32)cos(a);
    c = (f32)sin(a);
    m.m[0][0] = s;
    m.m[0][2] = c;
    m.m[2][2] = s;
    m.m[2][0] = -c;
    m.m[3][3] = 1.0f;
    m.m[1][1] = 1.0f;
    m.m[3][0] = 0.0f;
    m.m[1][0] = 0.0f;
    m.m[3][2] = 0.0f;
    m.m[1][2] = 0.0f;
    m.m[3][1] = 0.0f;
    m.m[2][1] = 0.0f;
    m.m[0][1] = 0.0f;
    m.m[2][3] = 0.0f;
    m.m[1][3] = 0.0f;
    m.m[0][3] = 0.0f;
    tr(o, &m);
    if (strcmp(o->x30, "") != 0) {
        o->x68 = RigidBodies_Create(D_8038d280, o->x2c, o->x30, 4, o, EntityManager_get_entity_mapped(D_8035b330, o->x4c), o->x58 ? &m : 0);
        o->x64 = 1;
    } else {
        o->x64 = 0;
    }
    if (strcmp(o->x38, "") != 0) {
        o->x70 = RigidBodies_Create(D_8038d280, o->x34, o->x38, 4, o, EntityManager_get_entity_mapped(D_8035b330, o->x50), o->x58 ? &m : 0);
        o->x6c = 1;
    } else {
        o->x6c = 0;
    }
    o->x74 = o->x3c;
    o->x78 = o->x40;
    o->x7c = EntityManager_get_entity_mapped(D_8035b330, o->x44);
    o->x80 = EntityManager_get_entity_mapped(D_8035b330, o->x48);
    o->x84 = EntityManager_get_entity_mapped(D_8035b330, o->x4c);
    o->x88 = EntityManager_get_entity_mapped(D_8035b330, o->x50);
    o->x8c = o->x54;
    if (o->x78) {
        u8 *ix;
        u32 j;
        fn_8003c820(&o->x9c, o->x78, "anim compound collision indexes");
        fn_8003c820(&o->xa4, o->x78, "anim compound collision state");
        for (j = 0; j < o->x78; j++) {
            ix = o->x9c;
            u8 *st = o->xa4;
            u8 v = sda_m70d8[o->x74 + j].x0->x0->xc & 1;
            st[j] = v;
            ix[j] = v;
        }
    }
}
