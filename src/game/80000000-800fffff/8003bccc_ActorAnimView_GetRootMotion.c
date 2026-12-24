/* ActorAnimView_GetRootMotion @ 8003bccc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued root-motion step. Sums the x/z motion of the current clip
   from the frame start (+0xb8) up to time t: clips run at 0.05 s per frame, the clip's per-frame deltas
   are `stride` entries apart (set +8) and the index is clamped to the clip's last entry (+0xc frames).
   The first frame is weighted by the elapsed fraction; when t lies beyond it, whole frames are added
   and the last one is weighted by its fraction (1e-05 tolerance on both tests).
   - The frame end is assigned from the frame start's assignment: the DOL keeps start in f5 and adds
     0.05 to it directly (8003bd20..8003bd24); separate statements add an fmr.
   - The frame number is declared before the clip set (r7/r8 at 8003bcd8/8003bce4).
   - .sdata2 (checked by hand): 0.05f r2-0x7b44, 1e-05f r2-0x7b40, 0x4330000080000000 r2-0x7b38.
   8003c284 stores the skeleton at +0xa8. Its constructor 8003b870..8a4 clears 0x184 clip pointers from +0x0c. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 x, y, z; } V3;
typedef struct { char p0[4]; V3 *delta; char p8[4]; u16 frames; } Clip;
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
typedef struct {
    char p0[0xa8];
    struct Skeleton *set;
    char pac[0xb4 - 0xac];
    int frame;
    f32 frame_time;
    char pbc[0xcc - 0xbc];
    int clip;
} Mover;

#define FRAME_STEP 0.05f

void ActorAnimView_GetRootMotion(Mover *m, V3 *out, f32 t)
{
    int frame;
    struct Skeleton *set;
    int stride;
    int at;
    Clip *c;
    V3 *d;
    f32 from;
    f32 to;
    int last;
    f32 w;
    set = m->set;
    frame = m->frame;
    stride = set->file_count;
    at = stride * (frame + 1);
    to = FRAME_STEP + (from = FRAME_STEP * (f32)frame);
    c = set->anim_data[m->clip];
    d = c->delta;
    last = stride * c->frames;
    if (at >= last) {
        at = last - 1;
    }
    if (t <= 1e-05f + to) {
        w = (t - m->frame_time) / FRAME_STEP;
        out->x = w * d[at].x;
        out->z = w * d[at].z;
    } else {
        f32 stop = t - 1e-05f;
        u8 finished;
        w = (to - m->frame_time) / FRAME_STEP;
        out->x = w * d[at].x;
        out->z = w * d[at].z;
        finished = 0;
        stride = m->set->file_count;
        while (!finished) {
            to += FRAME_STEP;
            at += stride;
            from += FRAME_STEP;
            if (to < stop) {
                out->x += d[at].x;
                out->z += d[at].z;
            } else {
                w = (t - from) / FRAME_STEP;
                out->x += w * d[at].x;
                out->z += w * d[at].z;
                finished = 1;
            }
        }
    }
}
