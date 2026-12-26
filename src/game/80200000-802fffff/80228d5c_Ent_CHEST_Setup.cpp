/* Ent_CHEST_Setup @ 80228d5c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
#define Order_Kick Shared_Order_Kick    /* its class, with the constructor, is below */
#include "match/character_orders.h"
#undef Order_Kick
static const char *const pre_80306be8[] = {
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

struct Base { virtual ~Base(); char d0[0x20]; float v24, v28, v2c, v30; char d1[8]; };
struct S1 { virtual void p0(); };
struct Src { float a0, a1, a2, a3, a4, a5; int b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, b10, b11; };
struct D;
struct D : Base, S1 { char pad[0x44]; float v84, v88, v8c, v90; int pad3; Src blk; char pad2[0x18]; void *order; };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
char D_8033a788[] = "entity_classes_chest.cpp";
extern "C" double cos(double); extern "C" double sin(double);
struct V4;
struct Order_Kick : Shared_Order_Kick { Order_Kick(const V4 &, float, int, void *); };
extern "C" void setup__9Ent_CHESTFRC5Setup(D *self, const Src *s) {
    self->blk = *s;
    self->v24 = self->blk.a0; self->v28 = self->blk.a1; self->v2c = self->blk.a2; self->v30 = self->blk.a3;
    self->v84 = self->blk.a0; self->v88 = self->blk.a1; self->v8c = self->blk.a2; self->v90 = self->blk.a3;
    float a = self->blk.a4;
    float sn = (float)cos(a);
    float cs = (float)sin(a);
    float x = 0.0f, z = -1.3f;
    self->v84 += x * sn + z * cs;
    self->v88 += x;
    self->v8c += x * -cs + z * sn;
    void *o = new (D_8033a788, "GC_HW2_Release_Prefix.h", 0x33, 4) Order_Kick(*(const V4 *)&self->blk.a0, self->blk.a4, 0x11a, (S1 *)self);
    self->order = o;
    ((Order_Kick *)self->order)->maker = self;
}
