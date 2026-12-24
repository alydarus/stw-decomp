/* 8015b570 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundStreams_Play */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct Voice { char p[0x5c]; float volume; } Voice;
typedef struct Channel { Voice *voice; } Channel;
typedef struct S {
    Channel *channel;
    char p4[0x1c - 4];
    float volume;           /* MusicTrack, SoundTrigger2D */
    float full_volume;
    char p24[0x34 - 0x24];
    float stream_volume;    /* SoundTrigger */
    float stream_full_volume;
} S;
typedef struct Node { S *source; int x4; struct Node *next; } Node;
typedef struct Ent { Node *first; int x4; u8 cnt; } Ent;
typedef struct Tbl { u16 x0; u16 stride; Ent *e; } Tbl;
extern u8 sda13_m6cbd;
extern int sda13_m6cdc;
extern u8 sda13_m6cc0;
extern float sda13_m6cd0;
extern float sda13_m6cd8;
extern Tbl sda13_m6e08;
extern Tbl sda13_m6e30;
extern Tbl sda13_m6e18;
extern Tbl sda13_m6e20;
extern Tbl sda13_m6e10;
extern S *sda13_m6d8c;
extern S *sda13_m6d98;
extern S *sda13_m6d94;
extern S *sda13_m6d90;
extern int sda13_m6630;
extern struct { char p[8]; Tbl t; } D_803af484;
extern struct { char p[0x14]; float volume2; } D_8044ab24;
extern struct { char p[4]; float volume1; char p8[4]; float volume3; } D_803a92a4;
extern char D_803afe30[];
int Rng_int(int *, int);
void MusicStream_SetVolume(Voice *, float);
void MusicTrack_Play(S *);
void SoundVoice_ApplyLevel(Voice *);
void SoundTrigger2D_Play(S *);
int __cvt_fp2unsigned(float);
void VolumeFade_Start(void *, int, int, float);
void Play__12SoundTriggerFRC6Vectori(S *, void *, int);

static inline S *Pick(Tbl *t, int row, int col) {
    int r = Rng_int(&sda13_m6630, *((u8 *)t->e + (row * t->stride + col) * 12 + 8) - 1);
    Node *n = t->e[row * t->stride + col].first;
    int i = 0;
    while (n) {
        if (i == r) return n->source;
        n = n->next;
        i++;
    }
    return 0;
}

static inline void Vol(void) {
    if (!sda13_m6cc0 && D_8044ab24.volume2 > 0.0f) {
        VolumeFade_Start(D_803afe30, 3, __cvt_fp2unsigned(sda13_m6cd0), D_803a92a4.volume3 * sda13_m6cd8);
        VolumeFade_Start(D_803afe30 + 0x10, 1, __cvt_fp2unsigned(sda13_m6cd0), D_803a92a4.volume1 * sda13_m6cd8);
    }
}

void SoundStreams_Play(u32 a, int b, void *c)
{
    S *s;
    if (!sda13_m6cbd) return;
    switch (b) {
    case 0:
        break;
    case 1:
        if (sda13_m6cdc) {
            s = Pick(&sda13_m6e08, a, 0);
            sda13_m6d8c = s;
            s->volume = s->full_volume;
            if (s->channel) MusicStream_SetVolume(s->channel->voice, s->volume);
            MusicTrack_Play(sda13_m6d8c);
        }
        break;
    case 2:
        if (a & 0x80000000) {
            a &= 0x7fffffff;
            s = Pick(&sda13_m6e30, a, 0);
            sda13_m6d98 = s;
            s->volume = s->full_volume;
            if (s->channel) {
                Voice *p = s->channel->voice;
                p->volume = s->volume;
                SoundVoice_ApplyLevel(p);
            }
            SoundTrigger2D_Play(sda13_m6d98);
        } else {
            Vol();
            s = Pick(&sda13_m6e18, a, 0);
            sda13_m6d98 = s;
            s->volume = s->full_volume;
            if (s->channel) {
                Voice *p = s->channel->voice;
                p->volume = s->volume;
                SoundVoice_ApplyLevel(p);
            }
            SoundTrigger2D_Play(sda13_m6d98);
        }
        break;
    case 3:
        if ((a & 0xc0000000) == 0xc0000000) {
            sda13_m6d94 = Pick(&D_803af484.t, a & 0x3fffffff, 0);
        } else if (a & 0x80000000) {
            sda13_m6d94 = Pick(&sda13_m6e20, (a >> 16) & 0x7fff, a & 0xffff);
        } else {
            sda13_m6d94 = Pick(&sda13_m6e10, a, 0);
            Vol();
        }
        s = sda13_m6d94;
        s->stream_volume = s->stream_full_volume;
        if (s->channel) {
            Voice *p = s->channel->voice;
            p->volume = s->stream_volume;
            SoundVoice_ApplyLevel(p);
        }
        Play__12SoundTriggerFRC6Vectori(sda13_m6d94, c, b);
        break;
    case 4:
        s = Pick(&sda13_m6e10, a, 0);
        sda13_m6d90 = s;
        s->stream_volume = s->stream_full_volume;
        if (s->channel) {
            Voice *p = s->channel->voice;
            p->volume = s->stream_volume;
            SoundVoice_ApplyLevel(p);
        }
        Play__12SoundTriggerFRC6Vectori(sda13_m6d90, c, b);
        break;
    }
}
