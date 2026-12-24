/* 801a6be0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ParticleEmitter_Start */
//CPP
#include "match/ctx.h"

/* Builds one object record: copies the position and limits, takes one tile block per 16 tiles from the pool at 0xd4, loads the
   palettes, then computes the centre and the bounding box into p11.
   The limits go through a local float[3] read as a vector (the DOL keeps its three stack stores, 0x801a6c1c). The block pool
   keeps a bitmap; every test and set goes through one byte accessor, as in 801c2b18 / 80242c2c / 8027adac / 801c0770. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { int x0; u16 x4; u16 x6; } E;
/* gives buf + index * size first and the member offset in the access, as in the DOL */
template <class T, int N> struct Arr { T a[N]; T &operator[](u32 i) { return a[i]; } };
struct Bits {   /* bitmap of used blocks */
    u8 *p;
    u8 &operator[](int i) { return p[i >> 3]; }
};
typedef struct { char p0[4]; int used; u16 free; char pa[2]; int size; E *pages; Bits used_map; E *sprites; } Pool;
typedef struct { u32 first_point; u32 points; u16 *shape; } W3;
typedef struct { float rate_low, rate_high; char p8[0x32 - 8]; u16 key; } P9;
typedef struct { V4 lo; V4 hi; } Box;
struct O {
    char p0[5]; u8 stopped; u8 x6; char p7[3]; s16 point; char pc[4]; u32 definition; float x, y, z, w; s16 capacity; s16 live;
    float fade, far_sq, near_sq, next_emission, pause, pause_left; s16 start_point, burst, emitted; char p46[2]; float interval_low, interval_high; Arr<u16, 0x22> block; E *sprite[16];
    Pool *pool; u32 first_point; u32 points; u16 *shape; O *next; O *prev;    /* names as in 801a75e8, 801a6fe8 and 801a6a88 */
};
struct CD { char p0[0xc]; float c; char p10[0x1c - 0x10]; char t[4]; };
extern "C" CD D_803849c8;
extern "C" char D_8038b774[];
extern "C" void Set__8ItemListFii(void *, int, int);
extern "C" void DistanceFade_Update(float *, V3 *, void *);
extern "C" void PointRange_GetBounds(u32 *, Box *);
static inline u16 palloc(Pool *pl) {
    int found = 0xffff;
    if (pl->free != 0xffff) {
        u16 h = pl->free;
        pl->used_map[h] |= 1 << (h & 7);
        found = h;
        pl->used++;
    } else {
        for (int q = 0; (u16)q < pl->size; q++) {
            int i = (u16)q;
            if (!(pl->used_map[i] & (1 << (i & 7)))) {
                pl->used_map[i] |= 1 << (i & 7);
                found = q;
                pl->used++;
                break;
            }
        }
    }
    if (++pl->free >= pl->size) pl->free = 0;
    if (pl->used_map[pl->free] & (1 << (pl->free & 7))) pl->free = 0xffff;
    return found;
}
static inline void set3(V4 &v, float a, float b, float c) { v.x = a; v.y = b; v.z = c; }
static inline void setLim(O *o, const V3 *v) { o->fade = v->x; o->far_sq = v->y; o->near_sq = v->z; }
static inline int gc(O *o) { int v = (u32)(o->capacity + 15) >> 4; return v; }
extern "C" void ParticleEmitter_Start(float v3c, float v38, O *o, const float *p4, u8 a5, u16 a6, u16 a7, u32 a8, const P9 *p9, const W3 *p10, float *p11, O *p12) {
    int cnt;
    u16 qx;
    u32 n;
    int m;
    u32 j;
    u16 f;
    o->x = p4[0];
    o->y = p4[1];
    o->z = p4[2];
    o->w = p4[3];
    o->x6 = a5;
    o->definition = a8;
    o->shape = p10->shape;
    o->first_point = p10->first_point;
    o->points = p10->points;
    o->stopped = 0;
    o->next_emission = 0.0f;
    o->live = 0;
    o->capacity = a7;
    {
        float v[3];
        float c = D_803849c8.c;
        v[1] = (20.0f + c) * (20.0f + c);
        v[2] = c * c;
        v[0] = 1.0f;
        setLim(o, (V3 *)v);
    }
    o->pause = v38;
    o->pause_left = v3c;
    o->start_point = a6;
    o->burst = a7;
    o->emitted = 0;
    o->point = o->start_point;
    o->prev = p12;
    o->next = 0;
    if (p12) {
        p12->next = o;
    }
    qx = p9->key;
    o->interval_high = (1.0f / p9->rate_low) / (float)*o->shape;
    o->interval_low = (1.0f / p9->rate_high) / (float)*o->shape;
    n = 0;
    cnt = gc(o);
    for (m = 0; m < cnt; m ++) {
        u16 &block = o->block[m];
        Pool *pl = o->pool;
        f = palloc(pl);
        block = f;
        for (j = 0; j < 16 && n < 0x10; j ++) {
            o->sprite[n] = &o->pool->sprites[(u16)(f * 16 + j)];
            n++;
        }
        Set__8ItemListFii(D_8038b774, (int)(o->pool->pages[o->block[m]].x4), (int)(qx));
    }
    {
        V4 c;
        set3(c, 0.5f * p11[4] + p11[0], 0.5f * p11[5] + p11[1], 0.5f * p11[6] + p11[2]);
        DistanceFade_Update(&o->fade, (V3 *)&c, D_803849c8.t);
    }
    {
        Box b;
        b.lo.x = 10000000.0f;
        b.lo.y = 10000000.0f;
        b.lo.z = 10000000.0f;
        b.hi.x = -10000000.0f;
        b.hi.y = -10000000.0f;
        b.hi.z = -10000000.0f;
        PointRange_GetBounds(&o->first_point, &b);
        b.lo.x = b.lo.x + p4[0];
        b.lo.y += p4[1];
        b.lo.z += p4[2];
        b.hi.x += p4[0];
        b.hi.y += p4[1];
        b.hi.z += p4[2];
        p11[0] = b.lo.x;
        p11[1] = b.lo.y;
        p11[2] = b.lo.z;
        p11[4] = b.hi.x - b.lo.x;
        p11[5] = b.hi.y - b.lo.y;
        p11[6] = b.hi.z - b.lo.z;
    }
}


