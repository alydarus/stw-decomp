/* ctor_gen2_8025c158 @ 8025c158  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B5d0 { char pad[1488]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern char D_8033DF54[];
extern char D_80448BC0[];
extern s32 sda13_m62a8;
void fn_8025cf28(char *);
void fn_802556a0(char *, int);
void fn_80022bbc(char *, int);
char *fn_8025c158(char *p) {
    if (p != 0) {
        *(char **)(p + 12) = D_8033DF54;
        if ((u32)*(u8 *)((char *)*(s32 *)((char *)sda13_m62a8 + 208) + 60) == 0U) {
            if ((u32)*(u8 *)((char *)*(s32 *)((char *)sda13_m62a8 + 208) + 28) != 0U) {
                fn_8025cf28((char *)*(s32 *)((char *)sda13_m62a8 + 208));
            }
        }
        ((struct B5d0 *)*(char **)(p + 4))->a4 = 0;
        *(u8 *)((char *)sda13_m62a8 + 252) = 0;
        fn_802556a0(D_80448BC0, 0);
        fn_80022bbc(p, 0);
    }
    return p;
}
