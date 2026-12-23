/* MaterialDatabase_load_layers @ 8007f230  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007f230; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: called by the loader 8007f714, whose allocations name gc_material_database.cpp (0x802f395a). The members are named after the GX call
 * that 8007fc88 and 8007d420 pass them to: GXSetCullMode, GXSetBlendMode, GXSetAlphaCompare, GXSetZCompLoc, GXSetZMode, GXSetZScaleOffset. */
//CPP
#include "match/ctx.h"

/* Reads the render layers of a file block (little-endian count, then 5 bytes a layer) into the layer table and appends the three
   fixed layers. Called by MaterialDatabase_load. MaterialDatabase_load_materials indexes the table. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Layer {
    int cullMode;
    int blendType, blendSrc, blendDst, blendOp;
    int alphaComp0;
    int alphaOp, alphaComp1;
    u8 alphaRef0, alphaRef1, zCompLoc, zTest, zWrite;
    float zOffset;
};
extern Layer D_80365f74[20];
extern "C" {
extern Layer *sda_m7444, *sda_m7440, *sda_m743c;
extern int sda_m7448;
void MaterialDatabase_load_layers(u8 **pp);
}
static inline u16 Read16(u8 *p)
{
    u16 v = *(u16 *)p;
    *(u16 *)p = (v & 0xff) << 8 | (v >> 8 & 0xff);
    v = *(u16 *)p;
    return v;
}

/* takes the next byte */
static inline u8 Read8(u8 *&p)
{
    return *p++;
}
static inline u16 ReadLayers(u8 *h, u8 **pp)
{
    u16 n;
    u8 *p = h;
    if (h != 0) {
        p = h + 2;
        n = Read16(h);
    } else {
        n = 0;
    }
    for (int i = 0; i < n; i++) {
        int kind = 2;
        u16 v = Read16(p);
        p += 2;
        u8 b2 = Read8(p);
        u8 b3 = Read8(p);
        u8 b4 = Read8(p);
        if (b3) kind = 0;
        Layer *r = &D_80365f74[i];
        r->cullMode = kind;
        if (b4) r->zOffset = -0.001f;
        else r->zOffset = 0.0f;
        if (b2 == 0) {
            r->blendType = (v & 0x3f) > 1;
            r->blendSrc = 4;
            r->blendDst = 5;
        } else if (b2 == 1) {
            r->blendType = 1;
            r->blendSrc = 4;
            r->blendDst = 1;
        }
        r->blendOp = 5;
        if (v & 0x100) {
            r->alphaComp0 = 7;
            r->alphaRef0 = 0;
            r->zCompLoc = 1;
        } else {
            r->alphaComp0 = 4;
            if ((v & 1) || (v & 0x40)) r->alphaRef0 = 0x80;
            else r->alphaRef0 = 1;
            r->zCompLoc = 0;
        }
        r->alphaOp = 0;
        r->alphaComp1 = 7;
        r->alphaRef1 = 0;
        r->zTest = (v >> 12) & 1;
        r->zWrite = (v >> 13) & 1;
    }
    *pp = p;
    return n;
}
void MaterialDatabase_load_layers(u8 **pp)
{
    u16 n = ReadLayers(*pp, pp);
    int at = n++;   /* the number is cut to 16 bits when it is taken: clrlwi at 0x8007f3ac, 0x8007f3d0, 0x8007f408 */
    D_80365f74[at].cullMode = 2;
    D_80365f74[at].blendType = 0;
    D_80365f74[at].blendSrc = 4;
    D_80365f74[at].blendDst = 5;
    D_80365f74[at].blendOp = 5;
    D_80365f74[at].alphaComp0 = 7;
    D_80365f74[at].alphaRef0 = 0;
    D_80365f74[at].alphaOp = 0;
    D_80365f74[at].alphaComp1 = 7;
    D_80365f74[at].alphaRef1 = 0;
    D_80365f74[at].zCompLoc = 0;
    D_80365f74[at].zTest = 1;
    D_80365f74[at].zWrite = 1;
    sda_m7444 = &D_80365f74[at];
    at = n++;
    D_80365f74[at].cullMode = 0;
    D_80365f74[at].blendType = 1;
    D_80365f74[at].blendSrc = 4;
    D_80365f74[at].blendDst = 1;
    D_80365f74[at].blendOp = 5;
    D_80365f74[at].alphaComp0 = 7;
    D_80365f74[at].alphaRef0 = 0;
    D_80365f74[at].alphaOp = 0;
    D_80365f74[at].alphaComp1 = 7;
    D_80365f74[at].alphaRef1 = 0;
    D_80365f74[at].zCompLoc = 1;
    D_80365f74[at].zTest = 1;
    D_80365f74[at].zWrite = 0;
    sda_m7440 = &D_80365f74[at];
    at = n++;
    D_80365f74[at].cullMode = 2;
    D_80365f74[at].blendType = 0;
    D_80365f74[at].blendSrc = 4;
    D_80365f74[at].blendDst = 5;
    D_80365f74[at].blendOp = 5;
    D_80365f74[at].alphaComp0 = 6;
    D_80365f74[at].alphaRef0 = 0x80;
    D_80365f74[at].alphaOp = 0;
    D_80365f74[at].alphaComp1 = 7;
    D_80365f74[at].alphaRef1 = 0;
    D_80365f74[at].zCompLoc = 0;
    D_80365f74[at].zTest = 1;
    D_80365f74[at].zWrite = 1;
    sda_m743c = &D_80365f74[at];
    sda_m7448 = n;
}
