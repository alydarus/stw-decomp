/* 8028acfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_8028acfc */
#include "match/ctx.h"
extern u8 D_804559e0[2][0x280];
extern int sda13_m608c;
extern int sda13_m609c;
extern u32 sda13_m6094;
extern u32 sda13_m6090;
extern void (*sda13_m6098)(void);
void fn_802a5798(void *, u32);
int fn_80297d64(void);
void fn_80297d78(int);
void fn_8028a8f4(void *, u32, int);
void fn_80295c70(void *, u32);
void fn_80295c44(u32, u32);
u32 fn_802a5850(void);
void fn_8028acfc(void) {
    int lvl;
    if (sda13_m608c == 0) {
        sda13_m609c ^= 1;
        fn_802a5798(D_804559e0[sda13_m609c], 0x280);
        lvl = fn_80297d64();
        fn_8028a8f4(D_804559e0[sda13_m609c], 0, 0xa0);
        fn_80295c70(D_804559e0[sda13_m609c], 0x280);
        fn_80297d78(lvl);
        return;
    }
    if (sda13_m608c == 1) {
        if (sda13_m6094) sda13_m6090 = sda13_m6094;
        sda13_m6098();
        sda13_m6094 = fn_802a5850() + 0x80000000;
    } else {
        sda13_m6098();
        sda13_m6090 = fn_802a5850() + 0x80000000;
    }
    sda13_m609c ^= 1;
    fn_802a5798(D_804559e0[sda13_m609c], 0x280);
    lvl = fn_80297d64();
    if (sda13_m6090) fn_80295c44(sda13_m6090, 0x280);
    fn_8028a8f4(D_804559e0[sda13_m609c], sda13_m6090, 0xa0);
    fn_80295c70(D_804559e0[sda13_m609c], 0x280);
    fn_80297d78(lvl);
}
