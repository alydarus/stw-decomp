/* 801bbe20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__13BallistaBoltsFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Emitter of projectiles.cpp: sprite pool, projectiles (E) and launch constants, then a second pool, named as in 801bb320. */
#include "match/ctx.h"
#define ModelTint Shared_ModelTint    /* its class, with the constructor, is below */
#define Projectile Shared_Projectile    /* its class, with the constructor, is below */
#define ProjectileTrailPoint Shared_ProjectileTrailPoint    /* its class, with the constructor, is below */
#include "match/projectile.h"
#undef ProjectileTrailPoint
#undef Projectile
#undef ModelTint
#include "match/new_array.h"
struct ModelTint;
struct Projectile;
struct ProjectileTrailPoint;

extern "C" {
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct H { void *x0; } H;
typedef struct T {
    u32 count; int kind; int used; void *sprites; Projectile *items; int free; int list; int live; int size; float speed; float gravity;
    char *vtbl; H *vectors; u32 count2; int kind2; int used2; void *sprites2; int next2;
} T;
extern char D_8032f950[];
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"GC_HW2_Release_Prefix.h"
};

extern char __vt__10B_8032f998[];
extern char D_8032f9d8[];

extern void *Memory_Alloc(u32, char *, const char *, int, int);
struct ModelTint : Shared_ModelTint { ModelTint(); };
struct Projectile : Shared_Projectile { Projectile(); };
struct ProjectileTrailPoint : Shared_ProjectileTrailPoint { ProjectileTrailPoint(); };
extern "C++" inline void *operator new[](unsigned long size, char * heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, (char *)file, line, align); }
extern void *__construct_new_array(void *, void *, void *, int, u32);
T *__ct__13BallistaBoltsFv(T *t) {
    u32 i;
    u32 n;
    H *h;
    t->count = 0x28;
    t->kind = 0x1b;
    t->used = 0;
    t->sprites = 0;
    n = t->count;
    t->sprites = new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) ModelTint[n];
    for (i = 0; i < t->count; i++) {
    }
    t->vtbl = __vt__10B_8032f998;
    {
    float a = (3e+01f);
    float b = (0.0f);
    t->items = 0;
    t->free = 0;
    t->list = 0;
    t->live = 0;
    t->size = 0x28;
    t->speed = a;
    t->gravity = b;
    }
    t->items = new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) Projectile[0x28];
    for (i = 0; i < 0x28; i++) {
        t->items[i].kind = 0;
        t->items[i].effect = -1;
        t->items[i].slot = -1;
    }
    t->vtbl = D_8032f9d8;
    for (i = 0; i < 0x28; i++) {
        t->items[i].kind = 4;
    }
    h = (H *)Memory_Alloc(sizeof(H), D_8032f950, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (h) {
        h->x0 = new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) ProjectileTrailPoint[0x190];
    }
    t->vectors = h;
    t->count2 = 10;
    t->kind2 = 0x1b;
    t->used2 = 0;
    t->sprites2 = 0;
    n = t->count2;
    t->sprites2 = new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) ModelTint[n];
    for (i = 0; i < t->count2; i++) {
    }
    t->next2 = 0;
    return t;
}
}
