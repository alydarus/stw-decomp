/* 802351a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_TORCH_Setup */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[8]; float f8; } E;
typedef struct { char p[0x10]; } X;
typedef struct { V4 *p; int n; } A4;
typedef struct { X *p; int n; } AX;
typedef struct { char p[0x20]; E *lights; A4 points; AX sounds; char effects[8]; char light_ids[8]; } O;
extern void Allocate__9Vec4ArrayFUii(A4 *, unsigned, int);
extern void SoundHandleArray_Alloc(AX *, unsigned, const char *);
extern void FxHandle_attach_by_id(X *, int, int);
extern void U16Array_alloc(void *, int, char *);
extern void PtrArray_Alloc_active_characters(void *, unsigned, char *);
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x8030a650
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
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
    U16Array_alloc(o->light_ids, k, "torch light handles");
    PtrArray_Alloc_active_characters(o->effects, n, "torch effect handles");
}
