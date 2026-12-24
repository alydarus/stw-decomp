/* 802708cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_USE_PACKAGE */
//CPP
#include "match/ctx.h"


static const char *const pre_8030daf8[] = {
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
"COMPRESSED_PIXEL_FORMAT_COUNT",
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"GC_HW2_Release_Prefix.h"
};
typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct S { char p0[0x38]; void *trigger_id; float x, y, z; void *entity_id; int place_id; float duration; };
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_USE_PACKAGE : EntityInterface {
    V4 position;
    u8 triggerEntity;
    void *entityId;
    int placeId;
    float groundPosition[4], yaw;
    float duration;
    float remaining;
    u8 use_animation;
    u8 duration_set;
    int x50;
    Ent_USE_PACKAGE() {}
    void init(S *s) {
        void *p;
        bool f;
        V4 t;
        p = s->entity_id;
        f = false;
        if (p == 0) {
            t.x = 0.0f;
            t.y = t.x;
            t.z = t.x;
            f = true;
            p = s->trigger_id;
        } else {
            t.x = s->x;
            t.y = s->y;
            t.z = s->z;
        }
        int k;
        float r;
        k = s->place_id;
        r = s->duration;
        position.x = t.x;
        position.y = t.y;
        position.z = t.z;
        position.w = t.w;
        entityId = p;
        triggerEntity = f;
        duration = r;
        use_animation = (r == 0.0f);
        duration_set = 0;
        remaining = 0.0f;
        placeId = k;
    }
    virtual ~Ent_USE_PACKAGE();
};
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
extern "C" Ent_USE_PACKAGE *EntLoad_USE_PACKAGE(void *a, S **pp) {
    S *s;
    void *m;
    s = *pp;
    m = operator new(sizeof(Ent_USE_PACKAGE), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_USE_PACKAGE *c = new (m) Ent_USE_PACKAGE();
    c->init(s);
    return c;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_USE_PACKAGE, Shared_Ent_USE_PACKAGE);
