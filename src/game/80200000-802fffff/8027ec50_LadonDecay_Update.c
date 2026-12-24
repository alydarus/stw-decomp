/* 8027ec50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonDecay_Update */
#include "match/ladon_decay.h"
#include "match/playing_clip.h"
typedef struct { int bone; V3 p; int x10; } Seg;
typedef struct { char p0[8]; Seg **segs; } Tab;
extern Tab *sda_m7b20[2];
extern int sda_m6630;
extern void *sda_m6a54;
extern f32 sda_m7b14;
int Rng_range(int *, int, int);
void SpriteEffectsManager_StartDustLadonDecay_a(void *, V4 *);
void SpriteEffectsManager_StartDustLadonDecay_b(void *, V4 *);
void SpriteEffectsManager_StartLadonDecay(void *, V4 *, V4 *);
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, int *, int);
static inline u8 bidx(struct Skeleton *q, int j) {
    u8 idx;
    s8 c;
    if (q == 0) return 0;
    c = j;
    idx = c;
    if (c < 0x23) idx = q->bone_map[c];
    if (idx >= q->bone_count) idx = q->bone_map[0];
    return idx;
}
static inline void vsc(V4 *d, f32 k, f32 *x, f32 *y, f32 *z) {
    *z = d->z * k;
    *y = d->y * k;
    *x = d->x * k;
}
int LadonDecay_Update(LadonDecay *o, u8 f, f32 dt) {
    int i;
    int *p;
    if (f) {
        Seg *sg;
        int j = 0;
        int c = 0;
        int sel = Rng_range(&sda_m6630, 0, o->point_count - 1);
        int k;
        for (k = 0; (sg = sda_m7b20[o->kind]->segs[k]) != 0; k++) {
            int m;
            for (m = 0; sg[m + 1].bone != -1; m++) {
                Seg *s = &sg[m];
                Character *ac = o->owner;
                int ia = (s8)bidx(o->owner->anim.skeleton, sg[m].bone);
                struct Skeleton *q = ac->anim.skeleton;
                s8 ib = bidx(q, sg[m + 1].bone);
                M44 *a = &ac->anim.bone_matrices[ia];
                M44 *b;
                f32 step = 1.0f / sda_m7b14;
                V4 P;
                f32 dd[4];
                V4 *d = (V4 *)dd;
                f32 sx, sy, sz;
                f32 w; /* ORIGINAL READS UNSET VALUE: never written, stored to P.w then o->point[c].w (fix for PC port) */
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
                b = &o->owner->anim.bone_matrices[ib];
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
                        if (o->kind == 0) SpriteEffectsManager_StartDustLadonDecay_a(sda_m6a54, &P);
                        else SpriteEffectsManager_StartDustLadonDecay_b(sda_m6a54, &P);
                    }
                    if (Rng_range(&sda_m6630, 0, 10) == 0) {
                        V4 v;
                        f32 vz = P.z - o->point[c].z;
                        f32 vy = P.y - o->point[c].y;
                        f32 vx = P.x - o->point[c].x;
                        v.x = vx;
                        v.z = vz;
                        v.y = vy;
                        SpriteEffectsManager_StartLadonDecay(sda_m6a54, &P, &v);
                    }
                    o->point[c].x = P.x;
                    o->point[c].y = P.y;
                    o->point[c].z = P.z;
                    o->point[c].w = P.w;
                    P.x = P.x + sx;
                    P.y = P.y + sy;
                    P.z = P.z + sz;
                    c++;
                    j++;
                }
            }
        }
    }
    if (-1.0f != o->time_left && o->time_left > 0.0f) {
        o->time_left = o->time_left - dt;
        if (o->time_left <= 0.0f) {
            for (i = 0; i < 0x20; i++) {
                p = &((int *)o->handles)[i];
                if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *p)) break;
                SpriteEffectsManager_StopEffect(sda_m6a54, p, 1);
            }
            return 0;
        }
    }
    return 1;
}
