/* 801bcaf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__12ArrowEmitterFiUi */
//CPP
#include "match/ctx.h"

/* Constructor of a three-level class: a list of 0x48-byte cells (A), the base with n elements of 0x78 bytes (vtable
   8032f998) and the derived class (vtable 8032fa14) that adds n * 10 positions and a second, 20-cell list.
   The string table is this unit's data at 803019b8 in the GC DOL; the file name is its entry at +0x172.
   Out-of-line element constructors: Cell 800da704, E_801bb8b4 801bb8b4, ProjectileTrailPoint 801bc09c. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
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


extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" void *__construct_new_array(void *, void *, void *, int, u32);
inline void *operator new[](unsigned long s) { return Memory_Alloc(s, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void *operator new(unsigned long s) { return Memory_Alloc(s, D_8032f950, "GC_HW2_Release_Prefix.h", 0x33, 4); }
struct ModelTint { char p[0x48]; ModelTint(); };
struct Projectile { char p[0x60]; int x60; char p64[0xc]; int x70; signed char x74; char p75[3]; Projectile(); };
struct ProjectileTrailPoint { float x, y, z, w; ProjectileTrailPoint(); };
struct A {
    u32 x0; int x4; int x8; ModelTint *xc;
    A(u32 n, int k) : x0(n), x4(k), x8(0), xc(0) {
        xc = new ModelTint[x0];
        for (u32 i = 0; i < x0; i++) { }
    }
};
struct H {
    ProjectileTrailPoint *x0;
    H(u32 n) { x0 = new ProjectileTrailPoint[n * 10]; }
};
struct B_8032f998 : A {
    Projectile *x10; int x14; int x18; int x1c; u32 x20; float x24; float x28;
    virtual void Move();
    B_8032f998(u32 n, int k) : A(n, k), x10(0), x14(0), x18(0), x1c(0), x20(n), x24(30.0f), x28(-7.0f) {
        x10 = new Projectile[n];
        for (u32 i = 0; i < n; i++) { x10[i].x60 = 0; x10[i].x70 = -1; x10[i].x74 = -1; }
    }
};
struct ArrowEmitter : B_8032f998 {
    H *x30; A *x34;
    virtual void Move();
    ArrowEmitter(int k, u32 n);
};
ArrowEmitter::ArrowEmitter(int k, u32 n) : B_8032f998(n, k) {
    x30 = new H(n);
    x34 = new A(0x14, 2);
    for (u32 i = 0; i < n; i++) x10[i].x60 = 1;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_projectile.h"
SAME_LAYOUT(Projectile, AT(Projectile, x60, Shared_Projectile, kind) && AT(Projectile, x70, Shared_Projectile, effect) &&
    AT(Projectile, x74, Shared_Projectile, slot));
SAME_LAYOUT(ProjectileTrailPoint, AT(ProjectileTrailPoint, x, Shared_ProjectileTrailPoint, x) &&
    AT(ProjectileTrailPoint, y, Shared_ProjectileTrailPoint, y) && AT(ProjectileTrailPoint, z, Shared_ProjectileTrailPoint, z) &&
    AT(ProjectileTrailPoint, w, Shared_ProjectileTrailPoint, w));
SAME_SIZE(Projectile, Shared_Projectile);
SAME_SIZE(ProjectileTrailPoint, Shared_ProjectileTrailPoint);
SAME_SIZE(ModelTint, Shared_ModelTint);
