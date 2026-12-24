/* 8027ec50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonDecay_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 m[3][4]; f32 pad[4]; } M64;
typedef struct { u8 pad0[4]; int x4; char p8[0x624 - 8]; u8 x624[0x23]; } Q;
typedef struct { char p0[0x188]; Q *skeleton; M64 *bone_matrices; } Ac;
typedef struct { int bone; V3 p; int x10; } Seg;
typedef struct { char p0[8]; Seg **segs; } Tab;
typedef struct { V4 pts[0x110]; int x1100; f32 x1104; char p1108[8]; int x1110; char h[0x80]; char p1194[8]; Ac *ac; } O;
extern Tab *sda_m7b20[2];
extern int sda_m6630;
extern void *sda_m6a54;
extern f32 sda_m7b14;
extern const f32 sda2_m2c60, sda2_m2c5c, sda2_m2c58;
int Rng_range(int *, int, int);
void SpriteEffectsManager_StartDustLadonDecay_a(void *, V4 *);
void SpriteEffectsManager_StartDustLadonDecay_b(void *, V4 *);
void SpriteEffectsManager_StartLadonDecay(void *, V4 *, V4 *);
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, int *, int);
static inline u8 bidx(Q *q, int j) {
    u8 idx;
    s8 c;
    if (q == 0) return 0;
    c = j;
    idx = c;
    if (c < 0x23) idx = q->x624[c];
    if (idx >= q->x4) idx = q->x624[0];
    return idx;
}
static inline void vsc(V4 *d, f32 k, f32 *x, f32 *y, f32 *z) {
    *z = d->z * k;
    *y = d->y * k;
    *x = d->x * k;
}
int LadonDecay_Update(O *o, u8 f, f32 dt) {
    int i;
    int *p;
    if (f) {
        Seg *sg;
        int j = 0;
        int c = 0;
        int sel = Rng_range(&sda_m6630, 0, o->x1110 - 1);
        int k;
        for (k = 0; (sg = sda_m7b20[o->x1100]->segs[k]) != 0; k++) {
            int m;
            for (m = 0; sg[m + 1].bone != -1; m++) {
                Seg *s = &sg[m];
                Ac *ac = o->ac;
                int ia = (s8)bidx(o->ac->skeleton, sg[m].bone);
                Q *q = ac->skeleton;
                s8 ib = bidx(q, sg[m + 1].bone);
                M64 *a = &ac->bone_matrices[ia];
                M64 *b;
                f32 step = sda2_m2c60 / sda_m7b14;
                V4 P;
                f32 dd[4];
                V4 *d = (V4 *)dd;
                f32 sx, sy, sz;
                f32 w; /* ORIGINAL READS UNSET VALUE: never written, stored to P.w then o->pts[c].w (fix for PC port) */
                int n = 4;
                int i;
                {
                    f32 x, y, z;
                    z = a->m[2][3] + (s->p.x * a->m[2][0] + s->p.y * a->m[2][1] + s->p.z * a->m[2][2]);
                    y = a->m[1][3] + (s->p.x * a->m[1][0] + s->p.y * a->m[1][1] + s->p.z * a->m[1][2]);
                    x = a->m[0][3] + (s->p.x * a->m[0][0] + s->p.y * a->m[0][1] + s->p.z * a->m[0][2]);
                    P.x = x;
                    P.w = w; /* ORIGINAL READS UNSET VALUE: w never set */
                    P.z = z;
                    P.y = y;
                }
                b = &o->ac->bone_matrices[ib];
                {
                    f32 z = b->m[2][3] + (s[1].p.x * b->m[2][0] + s[1].p.y * b->m[2][1] + s[1].p.z * b->m[2][2]);
                    f32 y = b->m[1][3] + (s[1].p.x * b->m[1][0] + s[1].p.y * b->m[1][1] + s[1].p.z * b->m[1][2]);
                    f32 x = b->m[0][3] + (s[1].p.x * b->m[0][0] + s[1].p.y * b->m[0][1] + s[1].p.z * b->m[0][2]);
                    d->x = x - P.x;
                    d->y = y - P.y;
                    d->z = z - P.z;
                }
                vsc(d, step, &sx, &sy, &sz);
                if (m != 0) {
                    P.x = P.x + sx;
                    P.y = P.y + sy;
                    P.z = P.z + sz;
                    n = 3;
                }
                for (i = 0; i < n; i++) {
                    if (j == sel) {
                        if (o->x1100 == 0) SpriteEffectsManager_StartDustLadonDecay_a(sda_m6a54, &P);
                        else SpriteEffectsManager_StartDustLadonDecay_b(sda_m6a54, &P);
                    }
                    if (Rng_range(&sda_m6630, 0, 10) == 0) {
                        V4 v;
                        f32 vz = P.z - o->pts[c].z;
                        f32 vy = P.y - o->pts[c].y;
                        f32 vx = P.x - o->pts[c].x;
                        v.x = vx;
                        v.z = vz;
                        v.y = vy;
                        SpriteEffectsManager_StartLadonDecay(sda_m6a54, &P, &v);
                    }
                    o->pts[c].x = P.x;
                    o->pts[c].y = P.y;
                    o->pts[c].z = P.z;
                    o->pts[c].w = P.w;
                    P.x = P.x + sx;
                    P.y = P.y + sy;
                    P.z = P.z + sz;
                    c++;
                    j++;
                }
            }
        }
    }
    if (sda2_m2c5c != o->x1104 && o->x1104 > sda2_m2c58) {
        o->x1104 = o->x1104 - dt;
        if (o->x1104 <= sda2_m2c58) {
            for (i = 0; i < 0x20; i++) {
                p = &((int *)o->h)[i];
                if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *p)) break;
                SpriteEffectsManager_StopEffect(sda_m6a54, p, 1);
            }
            return 0;
        }
    }
    return 1;
}
