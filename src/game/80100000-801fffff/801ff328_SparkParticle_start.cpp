/* SparkParticle_start @ 801ff328  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no pointer arithmetic on the cell table). Tags the
   emitter handle at +0xc (or with the .sdata2 word 0x40000000), registers it on the list x + 0xc
   (PageTable_AddUse), copies b to the position and writes a, w and the colour c into the emitter's current cell
   and colour slot.
   - The emitter and its buffer are the types of 800dd574 (cell table, UV cells at +0x100, colours at
     +0x140); tag() is that file's reference accessor (w() there) (slwi 4 + addi 0xc + stwx, 801ff3c8..d0).
   - Grey, colours: Arr<C4, 16>: the DOL stores the four bytes at 0x140..0x143 off one
     add buf,idx*4 (801ff3e0..f0); a native C4[16] adds 0x140 first (57 words, 5 OP).
   - The tag is a word in .sdata2 (lwz r0,-0x4468(r2), checked by hand: 0x40000000), not a literal. */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"

template <class T, int N> struct Arr {
    T e[N];
    T &operator[](int k) { return e[k]; }
};
struct C4 { u8 r, g, b, a; };
struct V3 { f32 x, y, z; };
struct Cell { V3 at; u32 tag; };
struct Buf { Cell cells[16]; u8 uv[16][4]; Arr<C4, 16> tint; u8 frame[16]; };
struct Emitter {
    Buf *data;
    u16 kind, cur;
    u32 &tag() { return data->cells[cur].tag; }
};
struct O { V3 pos; SpriteRef handle; };

extern "C" const u32 sda2_m4468 = 0x40000000;
extern "C" void PageTable_AddUse(char *list, Emitter *e);

extern "C" void SparkParticle_start(O *o, const V3 *a, const V3 *b, const C4 *c, int w, char *x)
{
    Emitter *e;
    SPRITE_REF_SET_USED_FROM(o->handle, sda2_m4468);
    e = SPRITE_REF_GET(Emitter, o->handle);
    PageTable_AddUse(x + 0xc, e);
    o->pos = *b;
    e->data->cells[e->cur].at = *a;
    e->tag() = w;
    e->data->tint[e->cur] = *c;
}
