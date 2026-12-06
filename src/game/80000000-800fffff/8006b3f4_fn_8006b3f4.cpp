/* fn_8006b3f4 @ 8006b3f4  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5, review and corrections: GPT-6.2 Astra; from the DOL and the Xbox build)
   Rewrite of a machine-tuned match. Compares the name at a->x3c + b->x24 with 25 names and, for each name that is
   equal, sets b->x1c to whether the matching byte of D_803a7ed0+0x69 is 2.
   Xbox partner 0x133c30 (thiscall on a, b on the stack): a local table of 25 string pointers filled in place, a u32
   loop and a call to the string compare 0x11950, which returns *t - *s after the common prefix. On the GC the table
   is a local copied from its 100-byte initializer image at 0x802edbc8 (the copy loop in the prologue); the file
   declares that image extern instead of repeating the strings. The compare is written in line here as fn_x11950,
   named by its Xbox address. C++: the comparison is a bool, which the DOL masks to a byte before the 32-bit store. */
#include "match/ctx.h"

typedef struct Names_8006b3f4 {
    const char *n[25];
} Names_8006b3f4;

/* Same global view as T2 in the clean context for 8017896c. */
typedef struct {
    char p[0x46];
    u8 x46[0x3c];
    u8 x82[1];
} T2;

typedef struct A_8006b3f4 {
    char p0[0x3c];
    char *x3c;
} A_8006b3f4;

typedef struct B_8006b3f4 {
    char p0[0x1c];
    int x1c;
    char p20[4];
    int x24;
} B_8006b3f4;

extern "C" {
extern const Names_8006b3f4 D_802edbc8;
extern T2 D_803a7ed0;
}

static inline int fn_x11950(const char *s, const char *t) {
    while (*s != 0 && *s == *t) {
        s++;
        t++;
    }
    return *t - *s;
}

extern "C" void fn_8006b3f4(A_8006b3f4 *a, B_8006b3f4 *b) {
    Names_8006b3f4 names = D_802edbc8;
    u32 i;

    for (i = 0; i < 25; i++) {
        if (fn_x11950(a->x3c + b->x24, names.n[i]) == 0) {
            b->x1c = D_803a7ed0.x46[0x23 + i] == 2;
        }
    }
}
