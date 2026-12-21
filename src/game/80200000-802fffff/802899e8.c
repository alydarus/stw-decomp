/* 802899e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_802899e8; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
extern char D_80455800[];
extern u8 D_804559e0[];
extern int sda13_m608c;
extern int sda13_m609c;
extern int sda13_m6094;
extern int sda13_m6090;
extern void *sda13_m6098;
extern int sda13_m60a0;
void memset(void *, int, int);
void fn_80295e4c(void);
int fn_802dd920(void);
int fn_80297d50(void);
void fn_80297d78(int);
void *fn_802a5754(void *);
void fn_80295c70(void *, int);
void fn_802a5798(void *, int);
void fn_802a5820(void);
void fn_8028acfc(void);
int fn_802899e8(int a) {
    int lvl;
    memset(D_80455800, 0, 0x188);
    fn_80295e4c();
    if (fn_802dd920() == 0) return 0;
    lvl = fn_80297d50();
    sda13_m608c = a;
    sda13_m609c = 0;
    sda13_m6094 = 0;
    sda13_m6090 = 0;
    sda13_m6098 = fn_802a5754(fn_8028acfc);
    if (sda13_m6098 == 0 && sda13_m608c != 0) {
        fn_802a5754(0);
        fn_80297d78(lvl);
        return 0;
    }
    fn_80297d78(lvl);
    if (sda13_m608c == 0) {
        memset(D_804559e0, 0, 0x500);
        fn_80295c70(D_804559e0, 0x500);
        fn_802a5798(D_804559e0 + sda13_m609c * 0x280, 0x280);
        fn_802a5820();
    }
    sda13_m60a0 = 1;
    return 1;
}
