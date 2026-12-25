/* PowerdustPool_Start_b @ 80288f58  EXACT GC/2.7 -O4,s -str pool (worker H4) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* the record in the static data (constructor in 8028970c) */
typedef struct {
    u8 a;
    u16 b;
    u16 c;
    u16 d;
    u16 e;
    f32 v8;
    u32 g;
    f32 v10;
    u8 h;
} PowerdustSettings;
typedef struct {
    u8 a;
    u16 b;
    u16 c;
    u16 d;
    u16 e;
    f32 v8;
    u32 g;
    f32 v10;
    u8 h;
    u32 z;
    void *p;
} S3H4;
extern PowerdustSettings D_804556e0;
extern char sda13_m60b8;
void PowerdustParticle_Start(void *o, void *a, void *b, S3H4 *v, void *c);
/* list of objects: capacity at +4, used count at +6, object array at +0xc, shared data at +0x10 */
typedef struct { char pad0[4]; u16 capacity; u16 used; char pad8[4]; void **items; char v10[4]; } List;
void PowerdustPool_Start_b(List *list, void *a4, void *a5) {
    const PowerdustSettings *t = &D_804556e0;
    S3H4 v;
    v.a = t->a;
    v.b = t->b;
    v.c = t->c;
    v.d = t->d;
    v.e = t->e;
    v.v8 = t->v8;
    v.g = t->g;
    v.v10 = t->v10;
    v.h = t->h;
    v.z = 0;
    v.p = &sda13_m60b8;
    if (list->used < list->capacity) {
        PowerdustParticle_Start((void *)list->items[list->used], a4, a5, &v, list->v10);
        list->used = list->used + 1;
    }
}
