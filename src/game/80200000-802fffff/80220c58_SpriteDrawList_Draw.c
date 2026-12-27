/* 80220c58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteDrawList_Draw; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* 80220b9c SpriteDrawList_Add: worker FP. Both functions reach the three tables from one base, so they share this file. */
#include "match/ctx.h"
typedef struct O { char p[0x190]; unsigned texture; unsigned char screen; } O;
typedef struct G { O *a[1000]; unsigned b[1000]; unsigned c[80]; } G;
O *lbl_803e05c0[1000]; unsigned lbl_803e1560[1000]; unsigned lbl_803e2500[80];
void dummy_order(void) { lbl_803e05c0[0] = 0; lbl_803e1560[0] = 0; lbl_803e2500[0] = 0; }
extern struct { char p[0xda]; unsigned char xda; } D_803a64dc;
extern char D_803849c8[];
extern void Debug_Printf(char *, ...);
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x803080d0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern unsigned sda_m7438;
extern unsigned sda_m7c68;
extern float sda_m654c;
extern float sda2_m3cc0;
extern float sda2_m3cbc;
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void SpriteDrawList_DrawPage(O *);
extern void Bling_Draw(void);
extern void Screen_FillColour(int, int, int, int);
extern void Camera_SetScreenProjection(char *);
extern void Camera_RestorePerspective(char *);
extern void memset(void *, int, int);
static inline void walk(int f) {
    O **a = lbl_803e05c0; unsigned *b = lbl_803e1560; unsigned *c = lbl_803e2500;
    unsigned i, k;
    for (i = 0; i < sda_m7438; i++) {
        for (k = c[i]; k != 0xffffffffu; k = b[k]) {
            if (f ? a[k]->screen != 0 : a[k]->screen == 0) SpriteDrawList_DrawPage(a[k]);
        }
    }
}
void SpriteDrawList_Add(O *o)
{
    unsigned n = sda_m7c68;
    unsigned k;
    unsigned j;
    if (n == 1000) {
        Debug_Printf("Too many sprites to add to sprite list table");
        return;
    }
    if (lbl_803e2500[o->texture] == 0xffffffffu) {
        lbl_803e2500[o->texture] = n;
    } else {
        unsigned *b = lbl_803e1560;
        for (k = lbl_803e2500[o->texture]; (j = b[k]) != 0xffffffffu; k = j) ;
        b[k] = n;
    }
    lbl_803e1560[n] = 0xffffffffu;
    lbl_803e05c0[sda_m7c68++] = o;
}
void SpriteDrawList_Draw(void) {
    unsigned i;
    unsigned k;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(0, 13, 1, 2, 0);
    for (i = 0; i < sda_m7438; i++) {
        for (k = lbl_803e2500[i]; k != 0xffffffffu; k = lbl_803e1560[k]) {
            if (lbl_803e05c0[k]->screen == 0) SpriteDrawList_DrawPage(lbl_803e05c0[k]);
        }
    }
    if (D_803a64dc.xda == 0) Bling_Draw();
    if (sda2_m3cc0 != sda_m654c) {
        Screen_FillColour(0, 0, 0, (int)(sda2_m3cbc * sda_m654c));
    }
    Camera_SetScreenProjection(D_803849c8);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(0, 13, 1, 2, 0);
    for (i = 0; i < sda_m7438; i++) {
        for (k = lbl_803e2500[i]; k != 0xffffffffu; k = lbl_803e1560[k]) {
            if (lbl_803e05c0[k]->screen != 0) SpriteDrawList_DrawPage(lbl_803e05c0[k]);
        }
    }
    memset(lbl_803e2500, -1, 0x140);
    sda_m7c68 = 0;
    Camera_RestorePerspective(D_803849c8);
}
