/* 8004ac08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_PlayWeaponClashSound */
#include "match/ctx.h"
/* switch values from the jump tables 80316684 (first) and 8031665c (second); the third is a compare tree with its own 3..4 range */
typedef struct E { char p0[0x14]; char x14[4]; } E;
typedef struct G { int x; char p[0x40]; } G;
extern E *sda_m7708;
extern G D_803af484;
extern int FUN_8015b070(const E *);
extern int fn_8015b00c(const E *);
extern void fn_8015a14c(u32, char *, u32);
extern void fn_80204340(G *, int, E *);
void Character_PlayWeaponClashSound(const E *a, E *b)
{
    if (b) {
        u32 j = 0xffffffff;
        u32 k = 0xffffffff;
        if (a != sda_m7708 && b != sda_m7708) {
            FUN_8015b070(a);
            switch (fn_8015b00c(a)) {
            case 1:
            case 2: k = 6; break;
            case 5: k = 7; break;
            case 6: k = 9; break;
            case 7: k = 0; break;
            case 8: j = 7; break;
            case 9: j = 8; break;
            }
            if (j != 0xffffffff && k != 0xffffffff) fn_8015a14c(j, b->x14, k);
        } else {
            int t = fn_8015b00c(sda_m7708);
            int u = fn_8015b00c(a != sda_m7708 ? a : b);
            int s, r;
            switch (t) {
            case 2: s = 0x4b; break;
            case 0:
            case 1:
            case 3:
            case 4:
            case 7:
            default: s = 0x46; break;
            case 5: s = 0x50; break;
            case 6:
            case 8:
            case 9: s = 0x55; break;
            }
            switch (u) {
            case 3:
            case 4: r = s; break;
            case 5: r = s + 1; break;
            case 6:
            case 8:
            case 9: r = s + 2; break;
            case 7: r = s + 3; break;
            case 0:
            case 1:
            case 2:
            default: r = s; break;
            }
            fn_80204340(&D_803af484, r, sda_m7708);
        }
    }
}
