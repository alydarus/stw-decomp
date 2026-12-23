/* 800a9138 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a9138 */
#include "match/ctx.h"
typedef unsigned char u8;
extern char __dt__4FlagFv[], __dt__5ColorFv[];
extern void __destroy_arr(void *, void *, int, int);
extern void fn_80268d78(void *);
typedef struct { u8 b0; char p[3]; unsigned x4; unsigned x8; void *tab[8]; } O;
static inline void kill(void *p) {
    if (p) {
        __destroy_arr((char *)p + 0x180, __dt__4FlagFv, 1, 0x10);
        __destroy_arr((char *)p + 0x100, __dt__5ColorFv, 4, 0x10);
        fn_80268d78(p);
    }
}
void fn_800a9138(O *o) {
    unsigned i;
    for (i = 0; i < o->x8; i++) {
        void *p = o->tab[i];
        if (p) {
            kill(o->tab[i]);
            o->tab[i] = 0;
        }
    }
    o->x4 = 0;
    o->x8 = 0;
    o->b0 = 0;
}
