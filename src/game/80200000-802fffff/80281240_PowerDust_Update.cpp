/* 80281240 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerDust_Update */
//CPP
#include "match/ctx.h"

/* 80281240: one step of a ring emitter item: when its timer runs out it emits the next ring of particles
   (positions from the definition's point list) and moves to the next ring. Same pool item layout as 80281a38 (spawn)
   and 80281b08; called from 802819b0. fn_802d17a8 / fn_802d1d10 are cos / sin as in 8000f1ec.
   - Len() returns the ring length as a float with an unsigned index: explains the int->float->int round trips
     of the DOL and why the mode-0 loop indexes lens[k - 1] afresh each pass (no pointer stepping).
   - Count() / last(): the float count truncated once per use, as 80281a38 sets idx = (int)def->count - 1.
   - ORIGINAL READS UNSET VALUE: the V4 temporaries built by the three-float constructor leave w unset; copying
     them into vel and pos stores an unset FPR (DOL f24) into vel.w / pos.w (fix for PC port). */
struct V4; struct PowerDust;
extern "C" {
extern void *sda13_m6a54;
extern f32 sda13_m7528;
extern void *sda13_m7538;
void Grid_PutPointOnGround(void *, V4 *, V4 *);
void SpriteEffectsManager_StartPowerdustType0(void *, V4 *, V4 *);
void SpriteEffectsManager_StartPowerdustType1(void *, V4 *, V4 *);
void SpriteEffectsManager_StartPowerdustType2(void *, V4 *, V4 *);
double cos(double);
double sin(double);
u8 PowerDust_Update(PowerDust *p, int id, f32 dt);
}
struct V3 { f32 x, y, z; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator*(f32 s) const { return V4(x * s, y * s, z * s); }
};
struct RingDef {
    int total; f32 rate; char p8[0x10]; f32 count; int *lens; V3 *pts;
    f32 Len(u32 i) const { return lens[i]; }
    int Count() const { return (int)count; }
    int last() const { return Count() - 1; }
};
struct PowerDust { u8 mode; int id; V4 pos; f32 timer; int idx; int type; RingDef *def; };
u8 PowerDust_Update(PowerDust *p, int id, f32 dt) {
    p->timer -= dt;
    if (p->timer <= 0.0f) {
        u8 mode = p->mode;
        if ((mode == 1 && p->idx < p->def->Count()) || (mode == 0 && p->idx > 0)) {
            int k = 0;
            int first;
            if (mode == 1) {
                first = 0;
                for (; k < p->idx; k++) first += p->def->Len(k);
            } else {
                k = p->def->last();
                first = p->def->total - p->def->Len(k);
                for (; k > p->idx; k--) first -= p->def->Len(k - 1);
            }
            f32 ratio = (f32)p->idx / (f32)p->def->Count();
            int n = p->def->Len(k);
            f32 step = 6.2831855f / (f32)n;
            f32 ang = -3.1415927f;
            for (int i = 0; i < n; i++) {
                V4 up(0.0f, 1.0f, 0.0f);
                V4 vel = up - V4(0.0f, 0.8f, 0.0f) * ratio;
                vel.y = 30.0f * (vel.y * (vel.y * (vel.y * (vel.y * vel.y))));
                vel.z = 0.06f * (f32)p->idx * (f32)p->idx;
                f32 x = vel.x;
                f32 c = cos(ang);
                f32 s = sin(ang);
                vel.x = vel.x * c + vel.z * s;
                vel.z = x * -s + vel.z * c;
                V3 *q = &p->def->pts[first + i];
                V4 pos = p->pos + V4(q->x, 2.0f, q->z);
                V4 col;
                Grid_PutPointOnGround(sda13_m7538, &pos, &col);
                switch (p->type) {
                case 2:
                    vel.y *= 2.0f;
                    SpriteEffectsManager_StartPowerdustType2(sda13_m6a54, &pos, &vel);
                    break;
                case 1:
                    SpriteEffectsManager_StartPowerdustType1(sda13_m6a54, &pos, &vel);
                    break;
                case 0:
                default:
                    SpriteEffectsManager_StartPowerdustType0(sda13_m6a54, &pos, &vel);
                    break;
                }
                ang += step;
            }
            if (p->mode == 1) p->idx++;
            else p->idx--;
            p->timer = (f32)p->idx * (sda13_m7528 * p->def->rate);
        } else {
            return 0;
        }
    }
    return 1;
}
