/* 801ef2d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Swarm_find_nearest_target; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Character.alliance_group at +0x232 (character_generated.h) selects the mask and bit as in GC 801eeb10. */
/* GC 801ef364 shifts by the unchecked alliance index. GC 801ef408 stores untouched f30 as d.w. */
#include "match/ctx.h"
/* [FP-CL80a] 801ef2d4: nearest visible enemy in the grid cells around pos. The visibility chain is a real early-return inline sees(me, q)
   (team mask then four flag bits); its "return 1" shares the constant-1 register with the shift, which the old ok-flag form could not
   (it needed opt_propagation off). ORIGINAL READS UNSET VALUE: d.w (fix for PC port: set w). */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } F8;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct E E;
struct E {
    char p[0x14];
    V3 pos;
    char p20[0x232 - 0x20];
    u8 alliance_group;
    F8 f233;
    F8 f234;
    char p235[6];
    F8 f23b;
    char p23c[0x61c - 0x23c];
    E *next;
};
typedef struct { char p[0x100]; E *first; } L;
extern char *sda_m7538;
extern u32 D_8038ca98[];
extern void Grid_GetCellsInRadius(char *, V3 *, float, L **, int, u8 *);
extern u8 Grid_RayNearestHit(char *, V3 *, V4 *, float, char *, int, int);
static inline u8 sees(E *me, E *q) {
    if (!((1 << me->alliance_group) & D_8038ca98[(u8)(signed char)q->alliance_group])) return 0;
    if (q->f23b.b4) return 0;
    if (q->f234.b1) return 0;
    if (q->f234.b0) return 0;
    if (q->f233.b1) return 0;
    return 1;
}
static inline void sub4(V4 *d, float x, float y, float z, float w) { d->x = x; d->y = y; d->z = z; d->w = w; }
E *Swarm_find_nearest_target(void *self, V3 *pos, E *me) {
    u8 n;
    float dist;
    float w;   /* ORIGINAL READS UNSET VALUE: w never set, stored as d.w (DOL stfs f30 0x18(r1), f30 never written; fix for PC port: set w) */
    float best;
    E *found;
    E *q;
    int i;
    V4 d;
    char hit[0x20];
    L *list[9];
    n = 0;
    best = 225.0f;
    found = 0;
    Grid_GetCellsInRadius(sda_m7538, pos, 15.0f, list, 9, &n);
    for (i = 0; (u8)i < n; i++) {
        for (q = list[(u8)i]->first; q; q = q->next) {
            if (sees(me, q)) {
                sub4(&d, q->pos.x - pos->x, q->pos.y - pos->y, q->pos.z - pos->z, w);
                dist = d.x * d.x + d.y * d.y + d.z * d.z;
                if (dist < best && !Grid_RayNearestHit(sda_m7538, pos, &d, 0.0f, hit, 1, 0)) {
                    found = q;
                    best = dist;
                }
            }
        }
    }
    return found;
}
