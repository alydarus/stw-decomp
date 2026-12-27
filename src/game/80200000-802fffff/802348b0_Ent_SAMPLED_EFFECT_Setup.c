/* 802348b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SAMPLED_EFFECT_Setup */
#include "match/ctx.h"
#include "match/point_cloud.h"
#include "match/new_array.h"
#include "include/sound.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct O { char p[0x14]; char *name; V4 pos; char p28[8]; int handle; FxHandle *sound; PointCloud *cloud; } O;
char D_8033ca10[] = "entity_classes_sampled_effect.cpp";
extern int sda13_m6a94;
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT"
};

extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void __ct__4Vec3Fv(void);
extern void PointCloud_CentreAndGetOrigin(V4 *, PointCloud *, int, int);
extern int stricmp(const char *, const char *);
extern void *SoundTables_Pick(int, int);
extern void FxHandle_attach(FxHandle *, void *);
static inline void setv(V3 *d, float x, float y, float z) {
    d->x = x;
    d->y = y;
    d->z = z;
}
static inline PointCloud *mctor(PointCloud *m, V4 *pts, u16 n) {
    u16 i;
    m->count = n;
    m->points = __construct_new_array(Memory_Alloc(m->count * sizeof(V3) + ARRAY_HEADER, D_8033ca10, "GC_HW2_Release_Prefix.h", 0x38, 4), __ct__4Vec3Fv, 0, sizeof(V3), m->count);
    m->indices = Memory_Alloc(m->count * sizeof(u16), D_8033ca10, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < m->count; i++) {
        V3 *d = &m->points[i];
        setv(d, pts[i].x, pts[i].y, pts[i].z);
        m->indices[i] = i;
    }
    sda13_m6a94++;
    return m;
}
void Ent_SAMPLED_EFFECT_Setup(O *o, char *name, V4 *pts, u16 n) {
    PointCloud *m = Memory_Alloc(sizeof(PointCloud), D_8033ca10, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (m) {
        mctor(m, pts, n);
        m->centred = 0;
    }
    o->cloud = m;
    {
        V4 t;
        PointCloud_CentreAndGetOrigin(&t, o->cloud, 4, 1);
        o->pos.x = t.x;
        o->pos.y = t.y;
        o->pos.z = t.z;
        o->pos.w = t.w;
    }
    o->name = name;
    o->handle = -1;
    if (stricmp(o->name, "MAINFIRE_POINTLIST") == 0) {
        FxHandle *t = Memory_Alloc(sizeof(FxHandle), D_8033ca10, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (t) {
            t->sample = 0;
            t->def = 0;
            t->active = 0;
            t->channel = 0;
        }
        o->sound = t;
        FxHandle_attach(o->sound, SoundTables_Pick(0x3d, 0));
    }
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};
