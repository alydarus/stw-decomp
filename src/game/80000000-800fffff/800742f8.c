/* 800742f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800742f8; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Level::reloaded at +0x230 from sibling 800731bc.cpp (Level::Load, std_level.cpp). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef union { struct { char p[0x4a]; u8 x4a; u8 x4b; } a; struct { char p[0x28]; u8 k[0x166]; } b; } G;
typedef struct { char p[0x50]; char *x50[0x21]; } T;
typedef struct { char p[0x1c]; int x1c; } H;
typedef struct { char p[0x230]; u8 reloaded; } Level;
extern G D_803a64dc;
extern T D_80361984;
extern H D_803a7b14;
extern void fn_801f8c00(void);
extern void fn_80074d18(T *, void *);
extern void *fn_80075044(T *, char *);
extern void fn_8028ece4(void);
int fn_800742f8(Level *o) {
    int i;
    if (D_803a64dc.a.x4b) {
        o->reloaded = 0;
        fn_801f8c00();
        fn_80074d18(&D_80361984, o);
        D_803a7b14.x1c = 999;
        fn_8028ece4();
        return 1;
    }
    if (D_803a64dc.a.x4a) {
        o->reloaded = 1;
        fn_801f8c00();
        fn_80074d18(&D_80361984, o);
        return 1;
    }
    for (i = 0x145; i < 0x166; i++) {
        if (D_803a64dc.b.k[i]) {
            o->reloaded = 0;
            fn_801f8c00();
            fn_80074d18(&D_80361984, fn_80075044(&D_80361984, D_80361984.x50[(unsigned)(i - 0x145)] + 4));
            D_803a7b14.x1c = 999;
            fn_8028ece4();
            return 1;
        }
    }
    return 0;
}
