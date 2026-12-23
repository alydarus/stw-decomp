/* 80244fe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__7TileSetFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
/* destructor 0x80244fa8 */
struct Tile { char p0[0x20]; ~Tile(); };
struct Tiles { Tile tile[8]; };
/* the first part of the object: its constructor is expanded in 0x80244ef0, which addresses it through a copy of `this`
   (0x80244f10, 0x80244f1c) and sets its fields up to +0x170 before those of TileSet */
struct TileSetBase {
    char p0[0x14];
    Tiles tiles;
    char p114[0x158 - 0x114];
    Vec4 x158, x168;
    ~TileSetBase() {}
};
/* 0x2c0 bytes, array new in 0x80243cac */
struct TileSet : TileSetBase {
    char p178[0x1a4 - 0x178];
    f32 x1a4, x1a8, x1ac;
    Vec4 x1b0[9], x240[8];
    ~TileSet();
};
TileSet::~TileSet() {}
