/* 800438e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnTurnDust */
/* Field names: bone_matrices, progress (character_generated.h); fear_time (80055858 counts the timed power-ups down). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct U { char p[0x10]; float fear_time; } U;
typedef struct M { char p[0xcc]; float a0; char pd0[0xc]; float a1; char pe0[0xc]; float a2; char pf0[0x3cc - 0xf0]; float b0; char p3d0[0xc]; float b1; char p3e0[0xc]; float b2; } M;
typedef struct O { char p[0xbc]; U *progress; char pc0[0x18c - 0xc0]; M *bone_matrices; } O;
extern O *sda_m7708;
extern float sda_m8000;
extern char sda_m6630;
extern void *sda_m6a54;
extern float fabsf_ptr(float *);
extern int Rng_range(void *, int, int);
extern void SpriteEffectsManager_StartDust_80197514(void *, V4 *);
extern void SpriteEffectsManager_StartDust_80197228(void *, V4 *);
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
void Character_SpawnTurnDust(O *o, float f) {
    V4 a;
    V4 b;
    V4 c;
    V4 *p;
    float w;
    float t;
    int n;
    u8 flag;
    M *m;
    t = 10.0f * fabsf_ptr(&f);
    if (t > 3.1415927f) t = 3.1415927f;
    flag = 0;
    n = (int)((0.5f * sda_m8000) * (0.31830987f * (3.1415927f - t)));
    if (o == sda_m7708 && o->progress->fear_time > 0.0f) {
        n >>= 2;
        flag = 1;
    }
    if (Rng_range(&sda_m6630, 0, n + 1) != 0) return;
    m = o->bone_matrices;
    set4(&a, m->b0, m->b1, m->b2, w);
    set4(&b, m->a0, m->a1, m->a2, w);
    p = a.y < b.y ? &a : &b;
    c.x = p->x;
    c.y = p->y;
    c.z = p->z;
    c.w = p->w;
    if (!flag) SpriteEffectsManager_StartDust_80197514(sda_m6a54, &c);
    else SpriteEffectsManager_StartDust_80197228(sda_m6a54, &c);
}
