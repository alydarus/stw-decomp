/* 800dd374 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TorchEffect_Start */
//CPP
#include "match/ctx.h"

/* Starts a pickup effect: position, +-4 box around it, one 16-quad slot entry (size, colour, angle, random first frame).
   The DOL reads the four colour bytes, the size word and the int->float constants BEFORE the first call (0x800dd43c..0x800dd45c):
   they were moved out of a loop, here the loop over the one quad of the effect. The size word (width << 16 | height) is kept
   in the fourth word of the vertex row, read and written as a float (DOL lfs f30 / stfsx).
   V4(x,y,z) leaves w unset and it is copied into lo.w (DOL stfs f30, 0x2c(r30) with f30 never written before).
   {0x80,0x80,0x80,0x80} is an aggregate initialiser (DOL 4-byte constant at r2-0x6674 in this file's constant pool). */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; V4() {} V4(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } void set(const V3 &v) { x = v.x; y = v.y; z = v.z; } };
struct C4 { u8 r, g, b, a; };
struct Ang8 { u8 a; };
struct Slot;
extern "C" void PageTable_AddUse(void *, Slot *);
struct Bank { char p0[0xc]; int xc; };
/* 16 quads */
struct Block { V4 vertex[16]; u32 uv[16]; C4 colour[16]; u8 angle[16]; };
struct Slot {
    Block *block; u16 n; u16 first;
    /* array accessors as in hud_marker_block.h */
    V4 *vertices() { return block->vertex; }
    C4 *colours() { return block->colour; }
    V4 &pos(u32 j) { return (&vertices()[first])[j]; }
    C4 &color(u32 j) { return (&colours()[first])[j]; }
    Ang8 &angle(u32 j) { return (&((Ang8 *)block->angle)[first])[j]; }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { C4 *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
struct Vol { char p0[0x40]; };
struct Hit { char p0[0x1c]; Vol vol; };
struct TorchEffect {
    Bank *bank; V3 pos; void *index; Slot *slot; u32 handle; f32 frame; V4 lo; V3 size; char p3c[4]; f32 fade;
};
extern "C" {
extern Hit D_803849c8;
extern int sda_m6630;
int DistanceFade_Update(void *, V3 *, void *);
void PageTable_AddUse(void *, Slot *);
int Rng_range(int *, int, int);
void *TorchEffect_Start(TorchEffect *o, const V3 *p, f32 scale);
}
/* the size word (width << 16 | height) travels in the float w of the vertex row */
static inline f32 bits(const u32 &v) { return *(const f32 *)&v; }
void *TorchEffect_Start(TorchEffect *o, const V3 *p, f32 scale)
{
    o->pos = *p;
    DistanceFade_Update(&o->fade, &o->pos, &D_803849c8.vol);
    o->lo = V4(o->pos.x - 4.0f, o->pos.y - 4.0f, o->pos.z - 4.0f);
    o->size.x = 8.0f;
    o->size.y = 8.0f;
    o->size.z = 8.0f;
    C4 col = { 0x80, 0x80, 0x80, 0x80 };
    u32 w = (u32)(int)(100.0f * scale);
    u32 wh = w << 16 | w;
    Slot *s = o->slot;
    for (u32 i = 0; i < 1; i++) {
        PageTable_AddUse(&o->bank->xc, s);
        s->setColor(i, col.r, col.g, col.b, col.a);
        s->pos(i).set(o->pos);
        s->pos(i).w = bits(wh);
        s->angle(i).a = 0;
        o->frame = (f32)(u32)Rng_range(&sda_m6630, 0, 15);
    }
    return o->index;
}
