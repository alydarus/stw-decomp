/* MaterialDatabase_draw_opaque @ 8007fc88  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007fc88; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: draws the display lists of the materials from 16 on whose state has blendType other than 1 (GX_BM_BLEND), then handles the debug
 * requests: the text of showAram is "ARAM - Used: ..." ("Show ARAM usage" at 80320d20). gc_material_database.cpp, string at 0x802f395a. */
//CPP
#include "match/ctx.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
struct Color { u32 rgba; };
struct M44 { f32 m[16]; };
struct M34 { f32 m[12]; };
/* drawing state; each member is named after the GX call it goes to, as in 8007d420 */
struct RenderState {
    int cullMode;
    int blendType, blendSrc, blendDst, blendOp;
    int alphaComp0, alphaOp, alphaComp1;
    u8 alphaRef0, alphaRef1;
    u8 zCompLoc;
    u8 zTest, zWrite;
    f32 zOffset;
};
struct Texture { char p0[0x20]; };
/* entry filled by 8007f4f4 */
struct Material { RenderState *state; Texture *texture; char name[8]; u8 priority; };
/* one placed object: its matrix and, when tinted, the colour set as TEV constant 0 */
struct Instance { Color color; u8 tinted; char p5[3]; M44 matrix; };
struct DisplayList { int list; int size; };    /* the two arguments of GXCallDisplayList */
struct DrawNode { DrawNode *next; Instance *instance; DisplayList *displayList; };
struct DrawList { DrawNode *first; char p4[8]; };
/* filled by 8007ec28; the arrays are those given to GXSetArray here (9 = position, 0xd = texture coordinates) */
struct Geometry {
    int pos; char p4[0xc]; int uv; char p14[4];
    u8 posTemp, x19, uvTemp;
};
/* Line as in 80074950. The default stores at 800801c4, 800801f4 and 80080204 also appear
 * at 80074a9c, 80074ac4 and 80074ad4. 80080238 registers destructor 80074884. */
struct LineColour {
    u8 r, g, b, a;
    LineColour(u8 r_, u8 g_, u8 b_, u8 a_) : r(r_), g(g_), b(b_), a(a_) {}
};
extern "C" u16 sda_m7ff4;
struct Line {
    Line *next;
    char text[0x80];
    int x84;
    f32 x88;
    LineColour x8c;
    f32 x90;
    f32 x94;
    f32 x98;
    int x9c;
    int xa0;
    int xa4;
    u8 xa8_7 : 1, xa8_6 : 1, xa8_5 : 1;
    Line(f32 x, f32 y, int time) : x84(-1), x8c(0x7f, 0x7f, 0x7f, 0x80)
    {
        xa8_7 = 0;
        x90 = 10.0f;
        x94 = 10.0f;
        xa4 = 30;
        x98 = 0.0f;
        x88 = 15.0f;
        xa0 = sda_m7ff4;
        xa8_5 = 0;
        xa8_6 = 1;
        x90 = x;
        x94 = y;
        xa4 = time;
    }
    ~Line();
};
struct Options { char p0[0x116]; u8 x116; u8 showAram; u8 x118; u8 x119; };
extern "C" {
extern Material D_803662e4[];
extern DrawList D_80367224[];
extern Texture D_803669c4[];
extern char D_803849c8[];
extern char D_803848a8[];
extern char D_803180a4[];
extern char D_80318074[];
extern Options D_803a64dc;
extern u32 sda_m7ed8;
extern u32 sda_m7404;
extern int sda_m7438;
extern int sda_m7edc;
extern RenderState *sda_m7458;
extern int sda_m7454;
extern int sda_m744c;
extern int sda_m7424;
extern Geometry *sda_m7428;
extern void GXSetCullMode(int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetAlphaCompare(int, u8, int, int, u8);
extern void GXSetZCompLoc(u8);
extern void GXSetZMode(u8, int, u8);
extern void GXSetZScaleOffset(float, float);
extern void GXLoadTexObj(void *, int);
extern void fn_800816d8(char *, int);
extern int fn_802b99a8(void *);
extern void GXClearVtxDesc(void);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetVtxDesc(int, int);
extern void GXSetArray(int, int, int);
extern void GXFlush(void);
extern void PSMTXConcat(void *, void *, void *);
extern void GXLoadPosMtxImm(void *, int);
extern void fn_8007d4b0(int);
extern void fn_8007df54(int);
extern void GXSetTevKColorSel(int, int);
extern void GXSetTevKAlphaSel(int, int);
extern void GXSetTevKColor(int, Color *);
extern void GXCallDisplayList(int, int);
extern void fn_80268f30(void);
extern int fn_80268954(void);
extern int fn_80268944(void);
extern int fn_80268934(void);
extern void fn_800ec86c(Line *, const char *, ...);
extern void fn_801fd340(void);
extern void GXLoadTexMtxImm(char *, int, int);
extern void GXSetTexCoordGen2(int, int, int, int, int, int);
extern void GXSetCurrentMtx(int);
extern void GXSetNumTexGens(int);
extern void GXSetNumChans(int);
extern void GXSetNumTevStages(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXSetPixelFmt(int, int);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f37e8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f395a */
static const char *earlierText[5] = {
    "gc_material_database.cpp",
    "cloud",
    "textures.tpl",
    "fe_",
    "ARAM - Used: %dK (Audio: %dK, Anims: %dK) Free: %dK",
};
/* changes the TEV mode, undoing the previous one first */
static inline void settex(int t) {
    if (sda_m744c != t) {
        if (sda_m744c) {
            fn_8007d4b0(sda_m744c);
            sda_m744c = 0;
        }
        if (t) {
            fn_8007df54(t);
            sda_m744c = t;
        }
    }
}
extern "C" void MaterialDatabase_draw_opaque(void) {
    int a, b;
    int i;
    DrawNode *n;
    Texture **texture;
    int ident;
    RenderState *st;
    DisplayList *dl;
    u32 pos, uv;
    Geometry *e;
    Material *l;
    M44 m;
    M34 out;
    M34 id;
    ident = 0;
    for (i = 0x10; i < sda_m7438; i++) {
        if (i > sda_m7ed8) continue;
        if (i < sda_m7404) continue;
        l = &D_803662e4[i];
        texture = &l->texture;
        if (*texture == 0) {
            a = 7;
            b = 8;
        } else {
            a = 5;
            b = 6;
        }
        n = D_80367224[i].first;
        if (!n) continue;
        st = l->state;
        if (st->blendType == 1) continue;
        if (sda_m7458 != st) {
            GXSetCullMode(st->cullMode);
            GXSetBlendMode(st->blendType, st->blendSrc, st->blendDst, st->blendOp);
            GXSetAlphaCompare(st->alphaComp0, st->alphaRef0, st->alphaOp, st->alphaComp1, st->alphaRef1);
            GXSetZCompLoc(st->zCompLoc);
            GXSetZMode(st->zTest, 3, st->zWrite);
            GXSetZScaleOffset(1.0f, st->zOffset);
            sda_m7458 = st;
        }
        if (*texture) GXLoadTexObj(*texture, 4);
        if (i == sda_m7edc) {
            GXSetCullMode(1);
            sda_m7458 = 0;
            fn_800816d8(D_803849c8, 1);
        }
        if (*texture && fn_802b99a8(*texture) == 1) {
            GXSetAlphaCompare(7, 0, 0, 7, 0);
            sda_m7458 = 0;
        }
        if (*texture == 0) e = &sda_m7428[sda_m7424 - 1];
        else e = &sda_m7428[(*texture - D_803669c4) - 4];
        if (e->uvTemp) uv = e->uv;
        else uv = 0;
        if (e->posTemp) pos = e->pos;
        else pos = 0;
        GXClearVtxDesc();
        GXSetVtxAttrFmt(0, 9, 1, 3, 0);
        GXSetVtxDesc(9, pos ? 3 : 1);
        if (pos) GXSetArray(9, pos, 6);
        GXSetVtxAttrFmt(0, 0xb, 0, 0, 0);
        GXSetVtxDesc(0xb, 1);
        GXSetVtxAttrFmt(0, 0xd, 1, 3, 0);
        GXSetVtxDesc(0xd, uv ? 3 : 1);
        if (uv) GXSetArray(0xd, uv, 4);
        GXFlush();
        do {
            dl = n->displayList;
            if (n->instance) {
                m = n->instance->matrix;
                m.m[0] *= 0.0009765625f;
                m.m[1] *= 0.0009765625f;
                m.m[2] *= 0.0009765625f;
                m.m[4] *= 0.0009765625f;
                m.m[5] *= 0.0009765625f;
                m.m[6] *= 0.0009765625f;
                m.m[8] *= 0.0009765625f;
                m.m[9] *= 0.0009765625f;
                m.m[10] *= 0.0009765625f;
                PSMTXConcat(D_803848a8, &m, &out);
                GXLoadPosMtxImm(&out, 0);
                ident = 0;
                if (n->instance->tinted) {
                    settex(b);
                    GXSetTevKColorSel(0, 0xc);
                    GXSetTevKAlphaSel(0, 0x1c);
                    {
                        Color c = n->instance->color;
                        GXSetTevKColor(0, &c);
                    }
                } else {
                    settex(a);
                }
            } else {
                settex(a);
                if (ident != 1) {
                    PSMTXConcat(D_803848a8, D_803180a4, &id);
                    GXLoadPosMtxImm(&id, 0);
                    ident = 1;
                }
            }
            GXCallDisplayList(dl->list, dl->size);
            n = n->next;
        } while (n);
        if (i == sda_m7edc) fn_800816d8(D_803849c8, 0);
    }
    if (D_803a64dc.x116) {
        D_803a64dc.x116 = 0;
        fn_80268f30();
    }
    if (D_803a64dc.showAram) {
        static Line line(10.0f, 410.0f, 60);    /* guard r13-0x7400, object 803846f0 */
        fn_800ec86c(&line, "ARAM - Used: %dK (Audio: %dK, Anims: %dK) Free: %dK", fn_80268934() / 1024 + fn_80268944() / 1024, fn_80268934() / 1024, fn_80268944() / 1024, fn_80268954() / 1024);
    }
    if (D_803a64dc.x118) D_803a64dc.x118 = 0;
    if (D_803a64dc.x119) {
        D_803a64dc.x119 = 0;
        sda_m7458 = 0;
        sda_m7454 = 0;
        settex(0);
        fn_801fd340();
        GXLoadTexMtxImm(D_80318074, 0x1e, 1);
        GXSetTexCoordGen2(0, 1, 4, 0x1e, 0, 0x7d);
        GXSetCurrentMtx(0);
        GXSetNumTexGens(1);
        GXSetNumChans(1);
        GXSetNumTevStages(1);
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 0xf, 8, 0xa, 0xf);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetBlendMode(0, 0, 0, 5);
        GXSetPixelFmt(1, 0);
    }
}
