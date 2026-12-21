/* fn_80159fc0 @ 80159fc0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * +0xc4 is char_type in include/include/character_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x14]; char pos[0xb0]; int char_type; char pc8[0x5d0 - 0xc8]; F8 f5d0; } E;
extern u8 sda_m6cbd;
extern int fn_8015b00c(E *);
extern void *fn_8015e8dc(E *, int);
extern void fn_8015e46c(E *, int, int);
extern int fn_801596c4(int, int);
extern void fn_8015a5d4(int, char *, E *);
void fn_80159fc0(int a, E *e) {
    if (sda_m6cbd) {
        char *p = e->pos;
        int k = -1;
        if (a >= 0 && a < 9) {
            if (!e->f5d0.a1) {
                switch (e->char_type) {
                case 0x14:
                case 0x28:
                    k = 1;
                    break;
                default:
                    k = 0;
                    break;
                }
            } else if (e->char_type == 0) {
                switch (fn_8015b00c(e)) {
                case 2:
                case 4:
                case 6:
                    if (a != 0) k = 2;
                    break;
                case 1:
                    if (a == 0) k = 2;
                    else k = 8;
                    break;
                case 5:
                    if (a != 0) k = 4;
                    break;
                }
            } else if (fn_8015e8dc(e, 0x33)) {
                fn_8015e46c(e, 0x33, -1);
            } else if (e->char_type == 7) {
                if (a != 0) k = 2;
            } else {
                switch (fn_8015b00c(e)) {
                case 5:
                    k = 4;
                    break;
                default:
                    k = 8;
                    break;
                }
            }
        }
        if (k > -1) fn_8015a5d4(fn_801596c4(a, k), p, e);
    }
}
