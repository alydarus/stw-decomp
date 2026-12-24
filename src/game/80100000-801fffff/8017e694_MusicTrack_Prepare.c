/* 8017e694 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MusicTrack_Prepare */
#include "match/ctx.h"
typedef unsigned char u8;

typedef struct Node { void *item; int x4; struct Node *next; } Node;
typedef struct { void *obj; } Handle;
typedef struct {
    Handle *handle;
    u8 count;
    char pad[3];
    Node *list;
    int xc;
    void *chosen;
    int x14;
    int mode;
} Picker;

extern u8 sda_m6cbd;
extern int sda_m6630;
extern int Rng_int(void *rng, int max);
extern u8 MusicStream_IsCurrentTrack(void *obj, void *item);
extern Handle *SoundVoices_ClaimMusic(float f);
extern void MusicStream_SetOptions(void *obj, int mode);
extern void MusicStream_Prepare(void *obj, void *item);

static inline void *list_nth(Node *n, int k)
{
    int i = 0;
    for (; n != 0; n = n->next, i++) {
        if (i == k)
            return n->item;
    }
    return 0;
}

void MusicTrack_Prepare(Picker *p, float f)
{
    if (sda_m6cbd) {
        p->chosen = list_nth(p->list, Rng_int(&sda_m6630, p->count - 1));
        if (p->chosen) {
            if (p->handle) {
                if (!MusicStream_IsCurrentTrack(p->handle->obj, p->chosen))
                    p->handle = SoundVoices_ClaimMusic(f);
            } else {
                p->handle = SoundVoices_ClaimMusic(f);
            }
            if (p->handle) {
                MusicStream_SetOptions(p->handle->obj, p->mode);
                MusicStream_Prepare(p->handle->obj, p->chosen);
            }
        }
    }
}
