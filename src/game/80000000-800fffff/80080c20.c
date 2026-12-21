/* fn_80080c20 @ 80080c20  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Evidence: RenderState fields (cullMode..zOffset) passed directly to GXSetCullMode, GXSetBlendMode, GXSetAlphaCompare,
 * GXSetZCompLoc, GXSetZMode, GXSetZScaleOffset (same layout as 8007d420).
 */
#include "match/ctx.h"
typedef float Mtx[3][4];
/* One material state: the arguments of the GX calls below. */
typedef struct { int cullMode; int blendType, blendSrc, blendDst, blendOp; int alphaComp0, alphaOp, alphaComp1; u8 alphaRef0, alphaRef1, zCompLoc, zTest, zWrite; char p25[3]; float zOffset; } RenderState;
typedef struct { char p0[0x112]; u8 x112; } G;
extern G D_803a64dc;
extern RenderState *sda_m7444, *sda_m7458; /* wanted / last sent */
extern int sda_m744c;
extern char sda2_m6f2c;
extern Mtx D_803848a8, D_803180a4;
extern void fn_802b9308(int, u8, int, int, u32, int, int);      /* GXSetChanCtrl */
extern void fn_802b806c(int);                                   /* GXSetCullMode */
extern void fn_802baf70(int, int, int, int);                    /* GXSetBlendMode */
extern void fn_802ba9a4(int, u8, int, int, u8);                 /* GXSetAlphaCompare */
extern void fn_802bb050(u8);                                    /* GXSetZCompLoc */
extern void fn_802bb01c(u8, int, u8);                           /* GXSetZMode */
extern void fn_802bb858(float, float);                          /* GXSetZScaleOffset */
extern void fn_8007d4b0(int);
extern void fn_8007df54(int);
extern void fn_8029cff0(Mtx, Mtx, Mtx);
extern void fn_802bb5a0(Mtx, u32);                              /* GXLoadPosMtxImm */
extern void fn_80080474(void);
extern void fn_80088c8c(char *, int);
extern void fn_80220c58(void);

/* Sends the wanted material state when it is not the last one sent. */
static inline void sendState(void) {
    RenderState *s = sda_m7444;
    if (sda_m7458 != s) {
        fn_802b806c(s->cullMode);
        fn_802baf70(s->blendType, s->blendSrc, s->blendDst, s->blendOp);
        fn_802ba9a4(s->alphaComp0, s->alphaRef0, s->alphaOp, s->alphaComp1, s->alphaRef1);
        fn_802bb050(s->zCompLoc);
        fn_802bb01c(s->zTest, 3, s->zWrite);
        fn_802bb858(1.0f, s->zOffset);
        sda_m7458 = s;
    }
}
/* Leaves the current mode (fn_8007d4b0 gets it in r3: 0x80080cd0 - 0x80080ce4) and enters the next one. */
static inline void setMode(int next) {
    int cur = sda_m744c;
    if (cur != next) {
        if (cur != 0) {
            fn_8007d4b0(cur);
            sda_m744c = 0;
        }
        fn_8007df54(next);
        sda_m744c = next;
    }
}
void fn_80080c20(void) {
    if (D_803a64dc.x112 == 0) {
        Mtx m;
        fn_802b9308(4, 0, 0, 1, 0, 0, 2);
        sendState();
        setMode(9);
        fn_8029cff0(D_803848a8, D_803180a4, m);
        fn_802bb5a0(m, 0);
        fn_80080474();
        fn_80088c8c(&sda2_m6f2c, 0);
    }
    fn_80220c58();
}
