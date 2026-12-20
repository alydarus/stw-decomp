/* 801d6bd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d6bd0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct { char p0[0x232]; u8 x232; } E;
typedef struct { E *e; int x4; F8 x8; } En;
typedef struct { char p0[0xa4]; En *xa4; char pa8[4]; u32 xac; } O;
extern u32 D_8038ca98[];
extern u8 fn_801d6d0c(O *, E *, E *);
extern u8 fn_801d6e40(O *, E *, E *);
static inline u8 get(En *en, E **out) {
    if (!en->x8.b) return 0;
    *out = en->e;
    return 1;
}
static inline u32 msk(u32 *t, int k) {
    return t[(u8)k];
}
void fn_801d6bd0(O *o) {
    u32 i;
    u8 r;
    E *a;
    u32 j;
    E *b;
    u32 *t;
    u8 k;
    if (o->xac > 1) {
        i = 0;
        while (i < o->xac - 1) {
            if (!get(&o->xa4[i], &a)) {
                i++;
                continue;
            }
            k = a->x232;
            t = D_8038ca98;
            r = 0;
            for (j = i + 1; j < o->xac; j++) {
                if (get(&o->xa4[j], &b)) {
                    if ((1 << b->x232) & msk(t, k)) r = fn_801d6d0c(o, a, b);
                    else r = fn_801d6e40(o, a, b);
                    if (r) {
                        i = 0;
                        break;
                    }
                }
            }
            if (!r) i++;
        }
    }
}
