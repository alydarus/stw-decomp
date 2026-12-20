/* near_collide_pair @ 801d69d4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern u32 D_8038CA98[];
struct Bf { char pad[0x56c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
s32 fn_801d7448(char *, char *, char *, f32);
char *fn_801d6ae8(char *, char *, char *);
void fn_801d7598(char *, char *);
void fn_801d6bac(char *, char *);
void fn_801d69d4(char *w, char *a, char *b) {
    s32 ia = *(u8 *)(a + 0x232);
    if ((1 << *(u8 *)(b + 0x232)) & D_8038CA98[(u8)ia]) {
        if ((u8)fn_801d7448(w, a, b, 0.5f) != 0) {
            char *o = fn_801d6ae8(w, a, b);
            if (o != NULL) fn_801d7598(w, o);
        }
    } else {
        u8 fa = ((struct Bf *)a)->a0;
        if (fa != 0 && ((struct Bf *)b)->a0 == 0) {
            if (*(f32 *)(a + 0x18) - *(f32 *)(a + 0xAC) < *(f32 *)(b + 0x18)) {
                fn_801d6bac(w, a);
                fn_801d6bac(w, b);
            }
        } else if (fa == 0 && ((struct Bf *)b)->a0 != 0) {
            if (*(f32 *)(a + 0xAC) + *(f32 *)(a + 0x18) > *(f32 *)(b + 0x18)) {
                fn_801d6bac(w, a);
                fn_801d6bac(w, b);
            }
        }
    }
}
