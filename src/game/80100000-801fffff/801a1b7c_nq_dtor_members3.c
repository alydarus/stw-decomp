/* nq_dtor_members3 @ 801a1b7c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern void fn_801a2fac();
extern void fn_801a3040();
void fn_80199f24(char *);
void fn_80268d78(void *);
void __destroy_new_array(int, int);
void fn_801a1b7c(char *p) {
    if (*(u32 *)(p + 0x14) != 0) { __destroy_new_array(*(int *)(p + 0x14), (int)fn_801a3040); *(u32 *)(p + 0x14) = 0; }
    if (*(u32 *)(p + 0x18) != 0) { __destroy_new_array(*(int *)(p + 0x18), (int)fn_801a2fac); *(u32 *)(p + 0x18) = 0; }
    if (*(u32 *)(p + 0x1C) != 0) { fn_80268d78(*(void **)(p + 0x1C)); *(u32 *)(p + 0x1C) = 0; }
    if (*(u32 *)(p + 0x20) != 0) { fn_80268d78(*(void **)(p + 0x20)); *(u32 *)(p + 0x20) = 0; }
    fn_80199f24(p + 36);
}
