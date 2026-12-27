/* 80159da8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundSystem_PlayStream2D */
//CPP
#include "match/ctx.h"

/* Starts a random sound of group 0x7e or 0x7f as the new music: stops what sda_m6d94 and sda_m6d98 still play first.
 * Pick(row, col) is the member that the Xbox build calls for the same grids (notes on 8015ea40); 80159cc4 and 80159b1c
 * are the same function for other groups. Names are guesses.
 */
#include "include/sound.h"
struct Node {
    SoundTrigger2D *sound;
    Node *prev;
    Node *next;
};
struct List {
    Node *head;
    Node *tail;
    u8 count;
};
extern "C" {
int Rng_int(void *, int);
u8 SoundVoice_IsPlaying(SoundStream *);
extern int sda_m6630;
}
inline bool Alive(SoundStream *s) { return s->delay || (s->ax && SoundVoice_IsPlaying(s)); }
/* this test is in the DOL although r is always false here (subfic / subfe / andc, 80159e68); 80159b1c has it too */
inline bool IsStarting(const SoundTrigger *t, bool r) { return t->channel ? false : r; }
inline bool IsPlaying(const SoundTrigger *t, bool r) {
    if (t->channel) {
        SoundStream *s = t->channel->voice;
        if (t->sample == s->stream && (s->delay || (s->ax && SoundVoice_IsPlaying(s)))) r = true;
    }
    return r;
}
inline bool IsStarting(SoundTrigger2D *t) { return t->channel ? t->channel->voice->sample == (void *)1 : false; }
inline bool IsPlaying(SoundTrigger2D *t) {
    if (t->channel) {
        SoundStream *s = t->channel->voice;
        bool r = false;
        if (t->sample == s->stream && Alive(s)) r = true;
        return r;
    }
    return false;
}
struct Grid {
    u16 rows;
    u16 cols;
    List *lists;
    List &At(int row, int col) { return lists[row * cols + col]; }
    SoundTrigger2D *Pick(int row, int col)
    {
        int r = Rng_int(&sda_m6630, At(row, col).count - 1);
        Node *n = At(row, col).head;
        int i = 0;
        while (n) {
            if (i == r) return n->sound;
            n = n->next;
            i++;
        }
        return 0;
    }
};
struct Place {
    int x0, x4;
    union { f32 f; int i; } x8;
    int xc, x10;
};
extern "C" {
extern Grid sda_m6e40;
extern u8 sda_m6cbd;
extern SoundTrigger *sda_m6d94;
extern SoundTrigger2D *sda_m6d98;
extern Place D_803a9268, D_803a9240, D_803a9254;
void SoundTrigger_Stop(SoundTrigger *);
void SoundTrigger2D_Stop(SoundTrigger2D *);
void SoundTrigger2D_Play(SoundTrigger2D *);
void SoundSystem_PlayStream2D(int k);
}
/* a random sound of group k; groups 0x7e and 0x7f belong to this table */
static inline SoundTrigger2D *Choose(int k)
{
    SoundTrigger2D *s = 0;
    if (sda_m6cbd && k >= 0x7e && k < 0x80) s = sda_m6e40.Pick(k - 0x7e, 0);
    return s;
}
void SoundSystem_PlayStream2D(int k)
{
    SoundTrigger2D *s = Choose(k);
    if (s) {
        if (sda_m6d94) {
            SoundTrigger *a = sda_m6d94;
            bool busy = false;
            if (IsStarting(a, busy) || IsPlaying(a, busy)) {
                SoundTrigger_Stop(sda_m6d94);
                sda_m6d94 = 0;
            }
        }
        if (sda_m6d98) {
            SoundTrigger2D *m = sda_m6d98;
            if (IsStarting(m) || IsPlaying(m)) SoundTrigger2D_Stop(sda_m6d98);
        }
        sda_m6d98 = s;
        D_803a9268.x8.f = s->priority;
        D_803a9240.x8.i = 0;
        D_803a9254.x8.i = 0;
        SoundTrigger2D_Play(s);
    }
}
