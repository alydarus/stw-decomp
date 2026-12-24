/* MatrixBlock_StartClip @ 800abb38  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, from an earlier draft with the const predicate)
 * Anim stream start (8003bec0..8003bec8 passes the anim player twice). The ARQ path is specific to GC.
 * post_x20 is the ARQ posting sequence also seen in the matched sibling MatrixBlock_UpdateStream (mask test, min of the two counts
 * through fn_8000e8a0, rounded size, Profiler_AramTransferStarted, ARQPostRequest with MatrixBlock_TransferDone). x0[2] and x1a[2]
 * are arrays as MatrixBlock_UpdateStream indexes them (lwzx/lhz with slot*4, slot*2).
 * Grey-area call 1: the read-only animation entry lookup uses the id after the range check. Evidence: GC 0x800abb60
 * reloads +0xcc for the table index after the test's load at 0x800abb4c, with no store in between; a plain read
 * (getter, predicate, InRange, copy: data/tried.csv) reuses the value.
 * Grey-area call 2: x14 is volatile because the ARQ completion callback MatrixBlock_TransferDone (run from the ARAM DMA interrupt)
 * stores it (GC 0x800ab984 sth +0x14 of the request owner) while this loop polls it for 0xffff. */
/* 8003b870..8003b8a0 initialise the 0x184 animation entries. 800abc18 forms a biased byte address; 8007ad50..8007ad60 adds back the frame offset. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/ar.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4 { f32 x, y, z, w; };
struct M44 { f32 m[16]; };
struct E { V4 *x0; char p4[0xc - 4]; u16 xc; char pe[0x60 - 0xe]; u32 x60; };
struct N {
    V4 *x0[2]; u32 x8; u16 xc; char pe[2]; E *x10;
    volatile u16 x14; // VOLATILE-OK: ARQ completion callback MatrixBlock_TransferDone writes this halfword at 0x800ab984
    u16 x16; u16 x18; u16 x1a[2]; char p1e[2];
    ARQRequest x20; char p40[0xa8 - 0x40];
    Skeleton *xa8; M44 *xac; char pb0[4];
    int xb4; f32 xb8; f32 xbc; f32 xc0; f32 xc4; int xc8; int xcc; B8 xd0; char pd1[0xe0 - 0xd1];
};

extern "C" {
s32 EntLoad_TYPE_85_helper1(s32 *a, s32 *b);
void Profiler_AramTransferStarted(void);
void MatrixBlock_TransferDone(u32 req); /* ARQCallback shape; catalogue: (int) */
}

static inline void post_x20(N *s, int k, int o, int n)
{
    if (s->x1a[k] & n & 1) {
        if (s->x1a[o] == s->x1a[k]) s->x1a[o]--;
        s->x1a[k]--;
    }
    s32 left = s->x10->xc - s->x1a[k];
    s32 cap = s->x18 + 1;
    int m = EntLoad_TYPE_85_helper1(&cap, &left);
    u16 w = s->x16;
    int size = w * m;
    u32 src = s->x10->x60 + w * s->x1a[k];
    u32 dst = (u32)s->x0[k];
    if (size > 0) {
        size = (size + 0x3ff) & ~0x3ff;
        Profiler_AramTransferStarted();
        ARQPostRequest(&s->x20, (u32)s, 1, 0, src, dst, size, MatrixBlock_TransferDone);
    } else {
        s->x14 = 0xffff;
    }
}

static inline E *current_entry(const Skeleton *skeleton, const N *player)
{
    return static_cast<E *>(skeleton->anim_data[player->xcc]);
}

extern "C" void MatrixBlock_StartClip(N *s, N *a)
{
    int id = a->xcc;
    if (id >= 0x180 && id <= 0x183) return;
    const Skeleton *skeleton = a->xa8;
    E *e = current_entry(skeleton, a);
    u16 f = (a->xd0.b0 && !a->xd0.b2) ? a->xc8 : a->xb4;
    if (s->x10 == e && (f == s->x1a[0] || f == s->x1a[1])) return;
    int n = skeleton->bone_count;
    s->x18 = s->xc / n - 1;
    s->x16 = n * sizeof(V4);
    s->x10 = e;
    while (s->x14 != 0xffff) {
    }
    s->x1a[0] = s->x1a[1] = f;
    s->x8 = (u32)s->x0[0] - (u32)s->x1a[0] * n * sizeof(V4);
    if (f == 0) {
        for (int j = 0; j < 2; j++)
            for (int i = 0; i < n; i++)
                s->x0[0][i + j * n] = s->x10->x0[i];
        s->x14 = s->x1a[0] + 1;
    } else if (f == 2) {
        for (int j = 0; j < 2; j++)
            for (int i = 0; i < n; i++)
                s->x0[0][i + j * n] = s->x10->x0[n + i];
        s->x14 = s->x1a[0] + 1;
    } else {
        s->x14 = s->x1a[0];
    }
    post_x20(s, 0, 1, n);
}
