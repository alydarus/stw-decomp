/* 80080c20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80080c20 */
#include "match/ctx.h"
typedef float Mtx[3][4];
/* One material state: the arguments of the GX calls below. */
typedef struct { int x0; int x4, x8, xc, x10; int x14, x18, x1c; u8 x20, x21, x22, x23, x24; char p25[3]; float x28; } R;
typedef struct { char p0[0x112]; u8 x112; } G;
extern G D_803a64dc;
extern R *sda_m7444, *sda_m7458; /* wanted / last sent */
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
    R *s = sda_m7444;
    if (sda_m7458 != s) {
        fn_802b806c(s->x0);
        fn_802baf70(s->x4, s->x8, s->xc, s->x10);
        fn_802ba9a4(s->x14, s->x20, s->x18, s->x1c, s->x21);
        fn_802bb050(s->x22);
        fn_802bb01c(s->x23, 3, s->x24);
        fn_802bb858(1.0f, s->x28);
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
