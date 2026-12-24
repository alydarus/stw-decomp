/* 800abe0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MatrixBlock_UpdateStream */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Source { char p0[0xc]; u16 total; char pe[0x60 - 0xe]; char *data; };
struct Task { int x0; };
struct Stream {
    char *buffer[2];
    char *frames;
    char pc[4];
    Source *source;
    volatile u16 ready; // VOLATILE-OK: the ARAM callback MatrixBlock_TransferDone sets it when a transfer ends 0x800ab984 (polled at 0x800abecc)
    u16 stride;
    u16 count;
    u16 first[2];
    Task task;
    int Older() const { return first[1] > first[0] ? 1 : 0; }
};
struct Anim { char p0[4]; u32 bones; };
struct Timer {
    char p0[0xa8]; Anim *anim; char pac[0xb4 - 0xac]; u32 frame; char pb8[0xc8 - 0xb8]; u32 loopFrame; int state;
    u8 blending : 1, d1 : 1, held : 1, d3 : 5;
    u32 Bones() const { return anim->bones; }
    u32 Frame() const { return blending && !held ? loopFrame : frame; }
};
extern "C" int EntLoad_TYPE_85_helper1(const int &, const int &);
extern "C" void Profiler_AramTransferStarted();
extern "C" void ARQPostRequest(Task *, Stream *, int, int, char *, char *, int, void (*)());
extern "C" void MatrixBlock_TransferDone();
static inline void Read(Stream *s, char *to, char *from, int size) {
    if (size > 0) {
        size = (size + 0x3ff) & ~0x3ff;
        Profiler_AramTransferStarted();
        ARQPostRequest(&s->task, s, 1, 0, from, to, size, MatrixBlock_TransferDone);
    } else s->ready = 0xffff;
}
extern "C" void MatrixBlock_UpdateStream(Stream *s, Timer *t) {
    if (t->state >= 0x180 && t->state <= 0x183) return;
    u32 bones = t->Bones();
    int cur = s->Older();
    int next = 1 - cur;
    u16 frame = t->Frame();
    if (s->first[cur] <= frame) {
        int end = s->first[cur] + s->count;
        if (frame < end) {
            if (s->ready != 0xffff && frame < end - 2) return;
            s->first[next] = end;
            while (s->ready != 0xffff) ;
            s->ready = s->first[next];
            if (s->first[next] & bones & 1) {
                if (s->first[cur] == s->first[next]) s->first[cur]--;
                s->first[next]--;
            }
            int n = EntLoad_TYPE_85_helper1(s->count + 1, s->source->total - s->first[next]);
            Read(s, s->buffer[next], s->source->data + s->first[next] * s->stride, s->stride * n);
            s->frames = s->buffer[cur] - s->first[cur] * bones * 16;
            return;
        }
    }
    s->frames = s->buffer[next] - s->first[next] * bones * 16;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Stream, AT(Stream, buffer, Shared_AnimPlayer, rows) && AT(Stream, frames, Shared_AnimPlayer, frames) && AT(Stream, source, Shared_AnimPlayer, source) &&
    AT(Stream, ready, Shared_AnimPlayer, ready) && AT(Stream, stride, Shared_AnimPlayer, stride) && AT(Stream, count, Shared_AnimPlayer, capacity) &&
    AT(Stream, first, Shared_AnimPlayer, first) && AT(Stream, task, Shared_AnimPlayer, request));
SAME_LAYOUT(Timer, AT(Timer, anim, Shared_AnimPlayer, skeleton) && AT(Timer, frame, Shared_AnimPlayer, frame) && AT(Timer, loopFrame, Shared_AnimPlayer, loop_end_frame) &&
    AT(Timer, state, Shared_AnimPlayer, clip_id) && AFTER(Timer, state, Shared_AnimPlayer, flags));
