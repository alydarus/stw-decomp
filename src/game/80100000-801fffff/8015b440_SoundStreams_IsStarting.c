/* SoundStreams_IsStarting @ 8015b440  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The stream state at +0x84 is that of 0x80159da8. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { void *stream; } Q;
typedef struct { Q *q; } P;
typedef struct { char p[0x84]; int state; } R;
typedef struct { R *r; } S;
typedef struct { S *s; } PS;
typedef struct { int v; } PI;
extern u8 sda_m6cbd;
extern P *sda_m6d9c, *sda_m6d8c;
extern PI *sda_m6d90, *sda_m6d94;
extern PS *sda_m6d98;
extern int MusicStream_IsPreparing(void *);
int SoundStreams_IsStarting(int k) {
    if (sda_m6cbd != 0) {
        switch (k) {
        case 0:
            if (sda_m6d9c != 0) return sda_m6d9c->q ? MusicStream_IsPreparing(sda_m6d9c->q->stream) : 0;
            break;
        case 1:
            if (sda_m6d8c != 0) return sda_m6d8c->q ? MusicStream_IsPreparing(sda_m6d8c->q->stream) : 0;
            break;
        case 4:
            if (sda_m6d90 != 0) return sda_m6d90->v ? 0 : 0;
            break;
        case 2:
            if (sda_m6d98 != 0) return sda_m6d98->s ? sda_m6d98->s->r->state == 1 : 0;
            break;
        case 3:
            if (sda_m6d94 != 0) return sda_m6d94->v ? 0 : 0;
            break;
        }
    }
    return 0;
}
