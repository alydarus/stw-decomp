/* 80220c58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteDrawList_Draw; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
typedef struct O { char p[0x194]; unsigned char x194; } O;
typedef struct G { O *a[1000]; unsigned b[1000]; unsigned c[80]; } G;
O *lbl_803e05c0[1000]; unsigned lbl_803e1560[1000]; unsigned lbl_803e2500[80];
void dummy_order(void) { lbl_803e05c0[0] = 0; lbl_803e1560[0] = 0; lbl_803e2500[0] = 0; }
extern struct { char p[0xda]; unsigned char xda; } D_803a64dc;
extern char D_803849c8[];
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
extern void fn_8008154c(char *);
extern void Camera_RestorePerspective(char *);
extern void memset(void *, int, int);
static inline void walk(int f) {
    O **a = lbl_803e05c0; unsigned *b = lbl_803e1560; unsigned *c = lbl_803e2500;
    unsigned i, k;
    for (i = 0; i < sda_m7438; i++) {
        for (k = c[i]; k != 0xffffffffu; k = b[k]) {
            if (f ? a[k]->x194 != 0 : a[k]->x194 == 0) SpriteDrawList_DrawPage(a[k]);
        }
    }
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
            if (lbl_803e05c0[k]->x194 == 0) SpriteDrawList_DrawPage(lbl_803e05c0[k]);
        }
    }
    if (D_803a64dc.xda == 0) Bling_Draw();
    if (sda2_m3cc0 != sda_m654c) {
        Screen_FillColour(0, 0, 0, (int)(sda2_m3cbc * sda_m654c));
    }
    fn_8008154c(D_803849c8);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(0, 13, 1, 2, 0);
    for (i = 0; i < sda_m7438; i++) {
        for (k = lbl_803e2500[i]; k != 0xffffffffu; k = lbl_803e1560[k]) {
            if (lbl_803e05c0[k]->x194 != 0) SpriteDrawList_DrawPage(lbl_803e05c0[k]);
        }
    }
    memset(lbl_803e2500, -1, 0x140);
    sda_m7c68 = 0;
    Camera_RestorePerspective(D_803849c8);
}
