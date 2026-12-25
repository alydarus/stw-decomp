/* 80210c8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Deathfogs_Start */
/* dust_timer: 8020fb50; weight_a / _b: the weight of the two fixed models (80210ef0); index: 80210998 numbers the fogs of the pool. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { float x, y, z, w; } V4;
typedef struct { float f198; char p19c[4]; C4 c1a0; char p1a4[0x98 - 0xc]; } S;
typedef struct { u8 b0; char p1[3]; int x4; float x8; int xc; int dust_timer; char p14[0xbc - 0x14]; float weight_a; char pc0[0x11c - 0xc0]; float weight_b; char p120[0x198 - 0x120]; S s[4]; char p3f8[0x1b44 - 0x3f8]; int index; V4 v1b48; } E;
typedef struct { int x0; int x4; char p8[4]; E **xc; } O;
extern void *sda_m6a54;
extern C4 sda2_m40e8;
extern void SoundSystem_PlayStreamAt(int, V4 *);
extern int SpriteEffectsManager_StartDeathfog(void *, const V4 *);
static inline void init(E *e, const V4 *v, int z) {
    int i;
    C4 c;
    e->x8 = 2.35f;
    e->x4 = z;
    e->v1b48.x = v->x;
    e->v1b48.y = v->y;
    e->v1b48.z = v->z;
    e->v1b48.w = v->w;
    c = sda2_m40e8;
    for (i = z; i < 4; i++) {
        e->s[i].c1a0.r = c.r;
        e->s[i].c1a0.g = c.g;
        e->s[i].c1a0.b = c.b;
        e->s[i].c1a0.a = c.a;
        e->s[i].f198 = 0.2f;
    }
}
int Deathfogs_Start(O *o, const V4 *v) {
    if (o->x4 < o->x0) {
        E *e = o->xc[o->x4];
        SoundSystem_PlayStreamAt(0x72, &e->v1b48);
        e->xc = SpriteEffectsManager_StartDeathfog(sda_m6a54, v);
        init(e, v, 0);
        e->weight_a = 0.0f;
        e->weight_b = 0.0f;
        e->dust_timer = 0;
        e->b0 = 0;
        {
            int k = o->x4++;
            return o->xc[k]->index;
        }
    }
    return -1;
}
