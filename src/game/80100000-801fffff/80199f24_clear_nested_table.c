/* 80199f24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80199f24 */
#include "match/ctx.h"
struct E { char pad[8]; s32 n; char pad2[8]; int *tab; char pad3[8]; };
extern char D_8038B774[];
void fn_80197f18();
void fn_8019a618(char *);
void fn_800a9508(char *, int);
void __destroy_new_array(char *, char *);
void fn_80199f24(char *p) {
    s32 i;
    s32 j;
    fn_8019a618(p + 0xc);
    for (i = 0; i < *(s32 *)(p + 4); i++) {
        for (j = 0; j < (*(struct E **)(p + 8))[i].n; j++) {
            fn_800a9508(D_8038B774, (*(struct E **)(p + 8))[i].tab[j]);
        }
    }
    if (*(u32 *)(p + 8) != 0) {
        __destroy_new_array(*(char **)(p + 8), (char *)fn_80197f18);
        *(s32 *)(p + 8) = 0;
    }
}
