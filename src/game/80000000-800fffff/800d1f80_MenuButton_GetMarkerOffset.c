/* 800d1f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuButton_GetMarkerOffset */
/* text as in 800d1b0c; 80076944 measures it. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; u8 b14; char q[3]; void *text; } O;
extern char D_80361bf8[];
extern unsigned sda_m7118;
extern float sda2_m68d0;
extern float TextManager_GetTextWidth(void *, void *, int, float);
extern void __cvt_fp2unsigned(float);
void MenuButton_GetMarkerOffset(O *o) {
    if (o->b14 != 0) {
        float r = TextManager_GetTextWidth(D_80361bf8, o->text, 0, sda2_m68d0);
        float c = (float)(sda_m7118 * 2);
        __cvt_fp2unsigned(c + r);
    } else {
        __cvt_fp2unsigned(TextManager_GetTextWidth(D_80361bf8, o->text, 0, sda2_m68d0));
    }
}
