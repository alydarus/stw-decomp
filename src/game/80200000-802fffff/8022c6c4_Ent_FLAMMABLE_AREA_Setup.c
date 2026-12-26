/* 8022c6c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_FLAMMABLE_AREA_Setup */
#include "match/ctx.h"
#include "match/new_array.h"
#include "match/point_cloud.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { V4 v; int a[6]; } In;
typedef struct { char p[0x44]; V4 v; int a[6]; PointCloud *hull; } O;
char D_8033b2a0[] = "entity_classes_flammable_area.cpp";

extern int sda13_m6a94;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80309048
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void __ct__4Vec3Fv(void);
extern void PointCloud_CentreAndGetOrigin(V4 *, PointCloud *, int, int);
void Ent_FLAMMABLE_AREA_Setup(O *o, const In *s) {
    PointCloud *h;
    o->v.x = s->v.x; o->v.y = s->v.y; o->v.z = s->v.z; o->v.w = s->v.w;
    o->a[0] = s->a[0]; o->a[1] = s->a[1]; o->a[2] = s->a[2]; o->a[3] = s->a[3]; o->a[4] = s->a[4]; o->a[5] = s->a[5];
    h = Memory_Alloc(sizeof(PointCloud), D_8033b2a0, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (h) {
        u16 i;
        h->count = 1;
        {
            u16 n = h->count;
            h->points = __construct_new_array(Memory_Alloc(n * sizeof(V3) + ARRAY_HEADER, D_8033b2a0, "GC_HW2_Release_Prefix.h", 0x38, 4), __ct__4Vec3Fv, 0, sizeof(V3), n);
        }
        h->indices = Memory_Alloc(h->count * sizeof(u16), D_8033b2a0, "GC_HW2_Release_Prefix.h", 0x38, 4);
        for (i = 0; i < h->count; i++) {
            V4 *q = (V4 *)&o->v + i;
            V3 *d = &h->points[i];
            float x, y, z;
            /* loaded z, y, x and then stored x, y, z, as in the DOL (0x8022c7f0 to 0x8022c80c) */
            z = q->z; y = q->y; x = q->x;
            d->x = x; d->y = y; d->z = z;
            h->indices[i] = i;
        }
        sda13_m6a94++;
        h->centred = 0;
    }
    o->hull = h;
    {
        V4 t;
        PointCloud_CentreAndGetOrigin(&t, o->hull, 4, 1);
        o->v.x = t.x; o->v.y = t.y; o->v.z = t.z; o->v.w = t.w;
    }
}
