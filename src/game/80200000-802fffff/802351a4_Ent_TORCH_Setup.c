/* 802351a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_TORCH_Setup */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[8]; float f8; } E;
typedef struct { char p[0x10]; } X;
typedef struct { V4 *p; int n; } A4;
typedef struct { X *p; int n; } AX;
typedef struct { char p[0x20]; E *lights; A4 points; AX sounds; char effects[8]; char light_ids[8]; } O;
extern char D_8030a650[];
extern void Allocate__9Vec4ArrayFUii(A4 *, unsigned, int);
extern void SoundHandleArray_Alloc(AX *, unsigned, const char *);
extern void FxHandle_attach_by_id(X *, int, int);
extern void fn_800706f4(void *, int, char *);
extern void PtrArray_Alloc_active_characters(void *, unsigned, char *);
static inline void cp(V4 *d, V4 s) { d->x = s.x; d->y = s.y; d->z = s.z; d->w = s.w; }
void Ent_TORCH_Setup(O *o, const V4 *src, E *x, unsigned n) {
    unsigned i;
    int k;
    o->lights = x;
    Allocate__9Vec4ArrayFUii(&o->points, n, 0);
    SoundHandleArray_Alloc(&o->sounds, n, 0);
    for (i = 0; i < n; i++) {
        { V4 *d = &o->points.p[i]; const V4 *s = &src[i]; d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
        FxHandle_attach_by_id(&o->sounds.p[i], 0x3e, 0);
    }
    k = 0;
    for (i = 0; i < n; i++) {
        if (o->lights[i].f8 > 0.1f) k++;
    }
    fn_800706f4(o->light_ids, k, D_8030a650 + 0x172);
    PtrArray_Alloc_active_characters(o->effects, n, D_8030a650 + 0x186);
}
