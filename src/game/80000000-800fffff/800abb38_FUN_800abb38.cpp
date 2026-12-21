/* FUN_800abb38 @ 800abb38  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, from an earlier draft with the const predicate); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 800abb6c..7c indexes anim_data without a general bounds check. GC 800abbdc divides by bone_count without testing for zero.
 * GC 800abe0c gives buffer, first, ready, stride and source data. 800aba84 allocates count rows per buffer. 800ab958 sets ready on completion. anim_player.h and character_generated.h give the playback fields.
 * Anim stream start (8003bec0..8003bec8 passes the anim player twice). The ARQ path is specific to GC.
 * post_request is the ARQ posting sequence also seen in the matched sibling fn_800abe0c (mask test, min of the two counts
 * through EntLoad_TYPE_85_helper1, rounded size, fn_80088d7c, ARQPostRequest with FUN_800ab958). buffer[2] and first[2]
 * are arrays as fn_800abe0c indexes them (lwzx/lhz with slot*4, slot*2).
 * Grey-area call 1: the read-only animation entry lookup uses the id after the range check. Evidence: GC 0x800abb60
 * reloads +0xcc for the table index after the test's load at 0x800abb4c, with no store in between; a plain read
 * (getter, predicate, InRange, copy: data/tried.csv) reuses the value.
 * Grey-area call 2: ready is volatile because the ARQ completion callback FUN_800ab958 (run from the ARAM DMA interrupt)
 * stores it (GC 0x800ab984 sth +0x14 of the request owner) while this loop polls it for 0xffff. */
/* 8003b870..8003b8a0 initialise the 0x184 animation entries. 800abc18 forms a biased byte address; 8007ad50..8007ad60 adds back the frame offset. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/ar.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4 { f32 x, y, z, w; };
struct M44 { f32 m[16]; };
struct Source { V4 *rows; char p4[0xc - 4]; u16 total; char pe[0x60 - 0xe]; u32 data; };
struct Stream {
    V4 *buffer[2]; u32 frames; u16 count; char pe[2]; Source *source;
    volatile u16 ready; // VOLATILE-OK: ARQ completion callback FUN_800ab958 writes this halfword at 0x800ab984
    u16 stride;
    u16 frame_capacity_minus_one; /* 800abb38 divides the buffer row count by bone_count and subtracts one. */
    u16 first[2]; char p1e[2];
    ARQRequest request; char p40[0xa8 - 0x40];
    Skeleton *skeleton; M44 *bone_matrices; char pb0[4];
    int frame; f32 time; f32 speed; f32 loop_start; f32 loop_duration; int loop_end_frame; int clip_id; B8 flags; char pd1[0xe0 - 0xd1];
};

extern "C" {
s32 EntLoad_TYPE_85_helper1(s32 *a, s32 *b);
void fn_80088d7c(void);
void FUN_800ab958(u32 req); /* ARQCallback shape; catalogue: (int) */
}

static inline void post_request(Stream *s, int k, int o, int n)
{
    if (s->first[k] & n & 1) {
        if (s->first[o] == s->first[k]) s->first[o]--;
        s->first[k]--;
    }
    s32 left = s->source->total - s->first[k];
    s32 cap = s->frame_capacity_minus_one + 1;
    int m = EntLoad_TYPE_85_helper1(&cap, &left);
    u16 w = s->stride;
    int size = w * m;
    u32 src = s->source->data + w * s->first[k];
    u32 dst = (u32)s->buffer[k];
    if (size > 0) {
        size = (size + 0x3ff) & ~0x3ff;
        fn_80088d7c();
        ARQPostRequest(&s->request, (u32)s, 1, 0, src, dst, size, FUN_800ab958);
    } else {
        s->ready = 0xffff;
    }
}

static inline Source *current_entry(const Skeleton *skeleton, const Stream *player)
{
    return static_cast<Source *>(skeleton->anim_data[player->clip_id]);
}

extern "C" void FUN_800abb38(Stream *s, Stream *a)
{
    int id = a->clip_id;
    if (id >= 0x180 && id <= 0x183) return;
    const Skeleton *skeleton = a->skeleton;
    Source *e = current_entry(skeleton, a);
    u16 f = (a->flags.b0 && !a->flags.b2) ? a->loop_end_frame : a->frame;
    if (s->source == e && (f == s->first[0] || f == s->first[1])) return;
    int n = skeleton->bone_count;
    s->frame_capacity_minus_one = s->count / n - 1;
    s->stride = n * sizeof(V4);
    s->source = e;
    while (s->ready != 0xffff) {
    }
    s->first[0] = s->first[1] = f;
    s->frames = (u32)s->buffer[0] - (u32)s->first[0] * n * sizeof(V4);
    if (f == 0) {
        for (int j = 0; j < 2; j++)
            for (int i = 0; i < n; i++)
                s->buffer[0][i + j * n] = s->source->rows[i];
        s->ready = s->first[0] + 1;
    } else if (f == 2) {
        for (int j = 0; j < 2; j++)
            for (int i = 0; i < n; i++)
                s->buffer[0][i + j * n] = s->source->rows[n + i];
        s->ready = s->first[0] + 1;
    } else {
        s->ready = s->first[0];
    }
    post_request(s, 0, 1, n);
}
