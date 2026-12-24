/* 80159da8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundSystem_PlayStream2D */
//CPP
#include "match/ctx.h"

/* Starts a random sound of group 0x7e or 0x7f as the new music: stops what sda_m6d94 and sda_m6d98 still play first.
 * Pick(row, col) is the member that the Xbox build calls for the same grids (notes on 8015ea40); 80159cc4 and 80159b1c
 * are the same function for other groups. Names are guesses.
 */
struct Sound {
    char p0[0x14];
    f32 priority;
};
struct Node {
    Sound *sound;
    Node *prev;
    Node *next;
};
struct List {
    Node *head;
    Node *tail;
    u8 count;
};
struct Stream {
    void *open;
    char p4[0x82 - 4];
    u16 playing;
    int state;
    u32 id;
    bool Alive();
};
extern "C" {
int Rng_int(void *, int);
u8 fn_80264810(Stream *);
extern int sda_m6630;
}
inline bool Stream::Alive() { return playing || (open && fn_80264810(this)); }
struct Grid {
    u16 rows;
    u16 cols;
    List *lists;
    List &At(int row, int col) { return lists[row * cols + col]; }
    Sound *Pick(int row, int col)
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
struct Ambience {
    Stream **stream;
    char p4[0xc];
    u32 id;
    /* this test is in the DOL although r is always false here (subfic / subfe / andc, 80159e68); 80159b1c has it too */
    bool Idle(bool r) const { return stream ? false : r; }
    bool Playing(bool r) const
    {
        if (stream) {
            Stream *s = *stream;
            if (id == s->id && (s->playing || (s->open && fn_80264810(s)))) r = true;
        }
        return r;
    }
};
struct Music {
    Stream **stream;
    char p4[8];
    u32 id;
    bool Paused() { return stream ? (*stream)->state == 1 : false; }
    bool Playing()
    {
        if (stream) {
            Stream *s = *stream;
            bool r = false;
            if (id == s->id && s->Alive()) r = true;
            return r;
        }
        return false;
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
extern Ambience *sda_m6d94;
extern Music *sda_m6d98;
extern Place D_803a9268, D_803a9240, D_803a9254;
void SoundTrigger_Stop(Ambience *);
void SoundTrigger2D_Stop(Music *);
void SoundTrigger2D_Play(Sound *);
void SoundSystem_PlayStream2D(int k);
}
/* a random sound of group k; groups 0x7e and 0x7f belong to this table */
static inline Sound *Choose(int k)
{
    Sound *s = 0;
    if (sda_m6cbd && k >= 0x7e && k < 0x80) s = sda_m6e40.Pick(k - 0x7e, 0);
    return s;
}
void SoundSystem_PlayStream2D(int k)
{
    Sound *s = Choose(k);
    if (s) {
        if (sda_m6d94) {
            Ambience *a = sda_m6d94;
            bool busy = false;
            if (a->Idle(busy) || a->Playing(busy)) {
                SoundTrigger_Stop(sda_m6d94);
                sda_m6d94 = 0;
            }
        }
        if (sda_m6d98) {
            Music *m = sda_m6d98;
            if (m->Paused() || m->Playing()) SoundTrigger2D_Stop(sda_m6d98);
        }
        sda_m6d98 = (Music *)s;
        D_803a9268.x8.f = s->priority;
        D_803a9240.x8.i = 0;
        D_803a9254.x8.i = 0;
        SoundTrigger2D_Play(s);
    }
}
