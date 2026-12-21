/* 800a2310 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a2310; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a24b4 and 800a24d0 use char_type as a row index without a bounds check. */
/* character_generated.h and health_generated.h give owner and char_type. GC 8005ad7c/8005ad9c read impact and deny from the 57-entry damage rows indexed from 49 in 8005adbc. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p0[0x77]; u8 a : 2; u8 b : 2; u8 c : 2; u8 d : 2; char p78[0x84 - 0x78]; } T;
typedef struct { char p0[0xc4]; int char_type; } Character;
typedef struct { char p0[4]; Character *owner; } Health;
extern T D_803c2e54[];
extern int fn_8005ad9c(int, int);
extern int fn_8005ad7c(int, int);
extern void fn_8005adbc(int, int, int, int, int);
enum { FIRST_DAMAGE_ID = 49, DAMAGE_COUNT = 57 };

static inline void cp(Health *o, int id, int i) {
    int c = o->owner->char_type;
    fn_8005adbc(id, i + FIRST_DAMAGE_ID, 3000,
                fn_8005ad7c(c, i + FIRST_DAMAGE_ID), fn_8005ad9c(c, i + FIRST_DAMAGE_ID));
}
void fn_800a2310(Health *o) {
    int i;
    for (i = 0; i < DAMAGE_COUNT; i++) {
        cp(o, 0, i);
        cp(o, 0x50, i);
        cp(o, 0x51, i);
        cp(o, 0x52, i);
        cp(o, 0x53, i);
        cp(o, 0x54, i);
    }
    D_803c2e54[o->owner->char_type].c = 1;
    D_803c2e54[o->owner->char_type].a = 3;
}
