/* 8022eb18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_INANIMATE_OBJECT_MakeBoxAttackPoints */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } P4;
typedef struct {
    char pad0[0x24];
    float x, y, z;
    char pad30[0x4c - 0x30];
    u8 cnt;
    u8 cnt2;
    char pad4e[0x68 - 0x4e];
    P4 pts[12];
    float ang[12];
} Ed;
typedef struct { char pad[0x68]; float x, y, z; } Q;
typedef struct { char pad[0x128]; float a; } A;
static inline void put(Ed *e, float x, float y, float z, float a) {
    Q *p = (Q *)((char *)e + e->cnt * 16);
    char *pa;
    p->x = x;
    p->y = y;
    p->z = z;
    pa = (char *)e;
    pa += e->cnt * 4;
    ((A *)pa)->a = a;
    e->cnt++;
}
void Ent_INANIMATE_OBJECT_MakeBoxAttackPoints(Ed *e, float w, float h, u32 flags) {
    float x0, y, z0, hh, hw;
    float k, half;
    u8 i;
    k = 0.7f;
    w *= k;
    h *= k;
    half = 0.5f;
    hw = w * half;
    hh = h * half;
    e->cnt = 0;
    x0 = e->x - hw;
    z0 = e->z - hh;
    y = e->y;
    if (flags & 1) {
        float cz, cx;
        cx = x0 + hw;
        cz = z0 + h;
        put(e, cx, y, cz, 0.0f);
        for (i = 1; (float)(i * 2) < w; i++) {
            if (e->cnt >= 12) break;
            put(e, cx + (float)(int)i, y, cz, 0.0f);
            if (e->cnt >= 12) break;
            put(e, cx - (float)(int)i, y, cz, 0.0f);
        }
    }
    if ((flags & 2) && e->cnt < 12) {
        float cx = x0 + w;
        float cz = z0 + hh;
        put(e, cx, y, cz, 1.5707964f);
        for (i = 1; (float)(i * 2) < h; i++) {
            if (e->cnt >= 12) break;
            put(e, cx, y, cz + (float)(int)i, 1.5707964f);
            if (e->cnt >= 12) break;
            put(e, cx, y, cz - (float)(int)i, 1.5707964f);
        }
    }
    if ((flags & 4) && e->cnt < 12) {
        float cx = x0 + hw;
        float cz = z0;
        put(e, cx, y, cz, 3.1415927f);
        for (i = 1; (float)(i * 2) < w; i++) {
            if (e->cnt >= 12) break;
            put(e, cx + (float)(int)i, y, cz, 3.1415927f);
            if (e->cnt >= 12) break;
            put(e, cx - (float)(int)i, y, cz, 3.1415927f);
        }
    }
    if ((flags & 8) && e->cnt < 12) {
        float cx = x0;
        float cz = z0 + hh;
        put(e, cx, y, cz, 4.712389f);
        for (i = 1; (float)(i * 2) < h; i++) {
            if (e->cnt >= 12) break;
            put(e, cx, y, cz + (float)(int)i, 4.712389f);
            if (e->cnt >= 12) break;
            put(e, cx, y, cz - (float)(int)i, 4.712389f);
        }
    }
    e->cnt2 = e->cnt;
}
