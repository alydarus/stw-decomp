/* 801bc0a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__6KnivesFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Group of projectiles.cpp: sprite pools (P), then the projectiles (El) and list (Q) of its emitter, named as in 801bb320;
   the trail is the one of 801badd0. */
#include "match/ctx.h"
#define ModelTint Shared_ModelTint    /* its class, with the constructor, is below */
#define Projectile Shared_Projectile    /* its class, with the constructor, is below */
#define ProjectileTrailPoint Shared_ProjectileTrailPoint    /* its class, with the constructor, is below */
#include "match/projectile.h"
#undef ProjectileTrailPoint
#undef Projectile
#undef ModelTint
#include "match/new_array.h"
#include "match/ctx.h"
/* from 801bb8e8 GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HomingFireballs_ctor */
#include "match/ctx.h"
struct ModelTint;
struct Projectile;
struct ProjectileTrailPoint;

extern "C" {
typedef unsigned int u32;
typedef struct { u32 count; int kind; int used; void *sprites; } P;
typedef struct { Projectile *items; int free; int list; int live; int size; float speed; float gravity; void *vtbl; } Q;
typedef struct { void *x0; } R;
typedef struct { P pool; P emitter; Q projectiles; R *vectors; P pool3; int next3; P trail_pool; int trail_next; char trail_mtx[0x40 * 10]; } O;
extern char __vt__10B_8032f998[], __vt__6Knives[];
extern char D_8032f950[];
extern float D_803c8514[16];
extern void __ct__8Matrix44Fv(void);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
struct ModelTint : Shared_ModelTint { ModelTint(); };
struct Projectile : Shared_Projectile { Projectile(); };
struct ProjectileTrailPoint : Shared_ProjectileTrailPoint { ProjectileTrailPoint(); };
extern "C++" inline void *operator new[](unsigned long size, char * heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, (char *)file, line, align); }
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void __construct_array(void *, void *, void *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803019b8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
O *__ct__6KnivesFv(O *o) {
    u32 i;
    u32 n;
    o->pool.count = 0x14;
    o->pool.kind = 0x21;
    o->pool.used = 0;
    o->pool.sprites = 0;
    n = o->pool.count;
    o->pool.sprites = new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) ModelTint[n];
    for (i = 0; i < o->pool.count; i++) {
    }
    o->emitter.count = 0x14;
    o->emitter.kind = 0x20;
    o->emitter.used = 0;
    o->emitter.sprites = 0;
    n = o->emitter.count;
    o->emitter.sprites = new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) ModelTint[n];
    for (i = 0; i < o->emitter.count; i++) {
    }
    o->projectiles.vtbl = __vt__10B_8032f998;
    o->projectiles.items = 0;
    o->projectiles.free = 0;
    o->projectiles.list = 0;
    o->projectiles.live = 0;
    o->projectiles.size = 0x14;
    o->projectiles.speed = 30.0f;
    o->projectiles.gravity = -7.0f;
    o->projectiles.items = new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) Projectile[0x14];
    for (i = 0; i < 0x14; i++) {
        o->projectiles.items[i].kind = 0;
        o->projectiles.items[i].effect = -1;
        o->projectiles.items[i].slot = -1;
    }
    o->projectiles.vtbl = __vt__6Knives;
    {
        R *r = (R *)Memory_Alloc(sizeof(R), D_8032f950, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (r) {
            r->x0 = new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) ProjectileTrailPoint[0xc8];
        }
        o->vectors = r;
    }
    for (i = 0; i < 0x14; i++) {
        o->projectiles.items[i].kind = 3;
    }
    o->pool3.count = 10;
    o->pool3.kind = 0x20;
    o->pool3.used = 0;
    o->pool3.sprites = 0;
    n = o->pool3.count;
    o->pool3.sprites = new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) ModelTint[n];
    for (i = 0; i < o->pool3.count; i++) {
    }
    o->next3 = 0;
    o->trail_pool.count = 10;
    o->trail_pool.kind = 0x20;
    o->trail_pool.used = 0;
    o->trail_pool.sprites = 0;
    n = o->trail_pool.count;
    o->trail_pool.sprites = new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) ModelTint[n];
    for (i = 0; i < o->trail_pool.count; i++) {
    }
    o->trail_next = 0;
    __construct_array(o->trail_mtx, __ct__8Matrix44Fv, 0, 0x40, 10);
    D_803c8514[15] = 1.0f;
    D_803c8514[10] = 1.0f;
    D_803c8514[5] = 1.0f;
    D_803c8514[0] = 1.0f;
    D_803c8514[8] = 0.0f;
    D_803c8514[4] = 0.0f;
    D_803c8514[9] = 0.0f;
    D_803c8514[1] = 0.0f;
    D_803c8514[6] = 0.0f;
    D_803c8514[2] = 0.0f;
    D_803c8514[14] = 0.0f;
    D_803c8514[13] = 0.0f;
    D_803c8514[12] = 0.0f;
    D_803c8514[3] = 0.0f;
    D_803c8514[7] = 10000.0f;
    D_803c8514[11] = 0.0f;
    return o;
}
}
