/* MatrixBlock_StartClip @ 800abb38  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, from an earlier draft with the const predicate)
 * Anim stream start (8003bec0..8003bec8 passes the anim player twice). The ARQ path is specific to GC.
 * post_x20 is the ARQ posting sequence also seen in the matched sibling MatrixBlock_UpdateStream (mask test, min of the two counts
 * through MinIntRef, rounded size, Profiler_AramTransferStarted, ARQPostRequest with MatrixBlock_TransferDone). x0[2] and x1a[2]
 * are arrays as MatrixBlock_UpdateStream indexes them (lwzx/lhz with slot*4, slot*2).
 * Grey-area call 1: the read-only animation entry lookup uses the id after the range check. Evidence: GC 0x800abb60
 * reloads +0xcc for the table index after the test's load at 0x800abb4c, with no store in between; a plain read
 * (getter, predicate, InRange, copy: data/tried.csv) reuses the value.
 * Grey-area call 2: x14 is volatile because the ARQ completion callback MatrixBlock_TransferDone (run from the ARAM DMA interrupt)
 * stores it (GC 0x800ab984 sth +0x14 of the request owner) while this loop polls it for 0xffff. */
/* 8003b870..8003b8a0 initialise the 0x184 animation entries. 800abc18 forms a biased byte address; 8007ad50..8007ad60 adds back the frame offset. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/ar.h"
#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
/* notes on members, from the copy that stood here:
 * AnimPlayer +0x14 VOLATILE-OK: ARQ completion callback MatrixBlock_TransferDone writes this halfword at 0x800ab984
 */

struct Clip { V4 *x0; char p4[0xc - 4]; u16 frame_count; char pe[0x60 - 0xe]; u32 aram_address; };

extern "C" {
s32 MinIntRef(s32 *a, s32 *b);
void Profiler_AramTransferStarted(void);
void MatrixBlock_TransferDone(u32 req);    /* the ARQRequest; ar.h declares the callback with u32 */
}

static inline void post_x20(AnimPlayer *s, int k, int o, int n)
{
    if (s->first[k] & n & 1) {
        if (s->first[o] == s->first[k]) s->first[o]--;
        s->first[k]--;
    }
    s32 left = s->source->frame_count - s->first[k];
    s32 cap = s->capacity + 1;
    int m = MinIntRef(&cap, &left);
    u16 w = s->stride;
    int size = w * m;
    u32 src = s->source->aram_address + w * s->first[k];
    V4 *dst = s->rows[k];
    if (size > 0) {
        size = (size + 0x3ff) & ~0x3ff;
        Profiler_AramTransferStarted();
        ARQPostRequest((ARQRequest *)s->request, (u32)s, 1, 0, src, (u32)dst, size, MatrixBlock_TransferDone);
    } else {
        s->ready = 0xffff;
    }
}

static inline Clip *current_entry(const Skeleton *skeleton, const AnimPlayer *player)
{
    return static_cast<Clip *>(skeleton->anim_data[player->clip_id]);
}

extern "C" void MatrixBlock_StartClip(AnimPlayer *s, AnimPlayer *a)
{
    int id = a->clip_id;
    if (id >= 0x180 && id <= 0x183) return;
    const Skeleton *skeleton = a->skeleton;
    Clip *e = current_entry(skeleton, a);
    u16 f = (a->flags.b0 && !a->flags.b2) ? a->loop_end_frame : a->frame;
    if (s->source == e && (f == s->first[0] || f == s->first[1])) return;
    int n = skeleton->bone_count;
    s->capacity = s->count / n - 1;
    s->stride = n * sizeof(V4);
    s->source = e;
    // VOLATILE-OK: ARQ completion callback MatrixBlock_TransferDone writes this halfword at 0x800ab984
    while (*(volatile u16 *)&s->ready != 0xffff) { // VOLATILE-OK: see above, 0x800ab984
    }
    s->first[0] = s->first[1] = f;
    s->frames = (char *)s->rows[0] - (u32)s->first[0] * n * sizeof(V4);
    if (f == 0) {
        for (int j = 0; j < 2; j++)
            for (int i = 0; i < n; i++)
                s->rows[0][i + j * n] = s->source->x0[i];
        s->ready = s->first[0] + 1;
    } else if (f == 2) {
        for (int j = 0; j < 2; j++)
            for (int i = 0; i < n; i++)
                s->rows[0][i + j * n] = s->source->x0[n + i];
        s->ready = s->first[0] + 1;
    } else {
        s->ready = s->first[0];
    }
    post_x20(s, 0, 1, n);
}
