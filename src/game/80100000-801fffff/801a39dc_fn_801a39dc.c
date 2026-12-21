/* fn_801a39dc @ 801a39dc  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_priestess" (0x801a3474): objects of 0x1a98 bytes with 128 sprites in 8 pages.
   falloff: 0x80199c64 takes strength, square of the far distance, square of the near distance.
 * FUN_801a46dc returns the pointer stored at +0x10. The predicate reads xyz from arguments 2 and 3, uses +4/+8 of argument 1 and writes its result at +0. */
#include "match/ctx.h"

typedef struct { f32 x, y, z; } V_801a39dc;
/* fn_80199c64 reads +4 and +8 of its first argument and writes +0 */
typedef struct { f32 x0, x4, x8; } T_801a39dc;
typedef struct { char p0[0x10]; V_801a39dc *position; char p14[0x1a64 - 0x14]; T_801a39dc falloff; } P_801a39dc;
typedef struct { char p0[8]; int x8; char pc[4]; P_801a39dc **order; } O_801a39dc;
typedef struct { char p0[0x1c]; V_801a39dc position; } G_801a39dc;

extern G_801a39dc D_803849c8;
V_801a39dc *FUN_801a46dc(P_801a39dc *);
u8 fn_80199c64(T_801a39dc *, V_801a39dc *, V_801a39dc *);
void fn801a3af0b(P_801a39dc *);

static inline u8 test_801a39dc(P_801a39dc *p) {
    return fn_80199c64(&p->falloff, FUN_801a46dc(p), &D_803849c8.position);
}

void fn_801a39dc(O_801a39dc *o) {
    int i;
    for (i = 0; i < o->x8; i++) {
        if (test_801a39dc(o->order[i])) {
            fn801a3af0b(o->order[i]);
        }
    }
}
