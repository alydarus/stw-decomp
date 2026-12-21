/* 8020f254 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8020f254; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8020f344 stores owner and bone index. 802022dc uses the same +0x18c bone matrices and translation column.
   8020f3f0 supplies the position pointer. 8047e1c8/cc/d0 contain 0.5f, 0.025f and 0.05f. */
/* GC 8020f2d0..8020f2dc index the matrices without a bounds check.
   8020f2ec..8020f2f4 write only xyz on that path before the call at 8020f318. */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef float Matrix[16];
typedef struct { char pad0[0x18c]; Matrix *bones; } Character;
typedef struct { char pad0[8]; int bone; Character *owner; V4 *position; } Entry;
typedef struct { char p[4]; int live; Entry *items; Entry **list; } O;
extern int sda_m6630;
extern void *sda_m6a54;
extern int fn_80206140(void *, int, int);
extern float fn_80206100(void *);
extern void fn_80196fd4(void *, V4 *, float, float);
void fn_8020f254(O *o) {
    Entry *x;
    V4 *pt;
    int i;
    for (i = 0; i < o->live; i++) {
        x = o->list[i];
        if (fn_80206140(&sda_m6630, 0, 10) == 0) {
            V4 t;
            if (x->position) {
                const V4 *s = x->position;
                pt = &t;
                t.x = s->x;
                t.y = s->y;
                t.z = s->z;
                t.w = s->w;
            } else {
                const float *m = x->owner->bones[x->bone];
                float x0, y, z;
                z = m[11]; y = m[7]; x0 = m[3];
                pt = &t;
                t.x = x0;
                t.y = y;
                t.z = z;
            }
            fn_80196fd4(sda_m6a54, pt, 0.5f, 0.05f * fn_80206100(&sda_m6630) + 0.025f);
        }
    }
}
