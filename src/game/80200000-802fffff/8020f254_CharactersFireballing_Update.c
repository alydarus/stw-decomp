/* 8020f254 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharactersFireballing_Update */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x18c]; char *bone_matrices; } Y;
typedef struct { char p[8]; int x8; Y *xc; V4 *follow; } X;
typedef struct { char p[4]; int n; char p8[4]; X **tab; } O;
extern int sda_m6630;
extern void *sda_m6a54;
extern const float sda2_m4130 = 0.05f;
extern const float sda2_m4134 = 0.025f;
extern const float sda2_m4138 = 0.5f;
extern int Rng_range(void *, int, int);
extern float Rng_float(void *);
extern void SpriteEffectsManager_StartImpactFireball(void *, V4 *, float, float);
void CharactersFireballing_Update(O *o) {
    X *x;
    V4 *pt;
    int i;
    for (i = 0; i < o->n; i++) {
        x = o->tab[i];
        if (Rng_range(&sda_m6630, 0, 10) == 0) {
            V4 t;
            if (x->follow) {
                const V4 *s = x->follow;
                pt = &t;
                t.x = s->x;
                t.y = s->y;
                t.z = s->z;
                t.w = s->w;
            } else {
                const float *m = (const float *)(x->xc->bone_matrices + (x->x8 << 6));
                float x0, y, z;
                z = m[11]; y = m[7]; x0 = m[3];
                pt = &t;
                t.x = x0;
                t.y = y;
                t.z = z;
            }
            SpriteEffectsManager_StartImpactFireball(sda_m6a54, pt, sda2_m4138, sda2_m4130 * Rng_float(&sda_m6630) + sda2_m4134);
        }
    }
}
