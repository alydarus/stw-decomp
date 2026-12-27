/* 80159b1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundSystem_PlayStreamAt */
#include "match/ctx.h"
#include "match/ctx.h"

#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;

typedef unsigned short u16;

typedef struct N { struct N *x0; char p4[4]; struct N *x8; } N;

typedef struct { N *head; char p4[4]; u8 n; char p9[3]; } T;

typedef struct { u16 h0; u16 h2; T *tab; } G;

#include "include/sound.h"

extern G sda_m6e48;

extern int sda_m6630;

extern u8 sda_m6cbd;

SoundTrigger *sda_m6d94;

SoundTrigger2D *sda_m6d98;

/* one entry for each sound stream, as in 8015c424 */
extern float D_803a9268[5];

extern u32 D_803a9240[5];

extern u32 D_803a9254[5];

extern int Rng_int(void *, int);

extern u8 SoundVoice_IsPlaying(SoundStream *);

extern void SoundTrigger_Stop(SoundTrigger *);

extern void SoundTrigger2D_Stop(SoundTrigger2D *);

extern void SoundTrigger2D_Play(SoundTrigger2D *);

static inline N *pick(N *n, int r) {

    int k = 0;

    while (n) {

        if (k == r) return n->x0;

        n = n->x8;

        k++;

    }

    return 0;

}

static inline u8 play4(SoundTrigger *h, u8 r) {

    if (h->channel) {

        SoundStream *e = h->channel->voice;

        if (h->sample == e->stream && (e->delay != 0 || (e->ax && SoundVoice_IsPlaying(e)))) r = 1;

    }

    return r;

}

static inline u8 play8(SoundTrigger2D *h) {

    u8 r;

    if (h->channel) {

        SoundStream *e = h->channel->voice;

        r = 0;

        if (h->sample == e->stream) {

            if (e->delay != 0 || (e->ax && SoundVoice_IsPlaying(e))) r = 1;

        }

    } else r = 0;

    return r;

}

typedef struct { float x, y, z, w; } V4;

SoundTrigger *sda_m6d90;

extern V4 D_803af468;

extern void Play__12SoundTriggerFRC6Vectori(SoundTrigger *, V4 *, int);

void SoundSystem_PlayStreamAt(int k, V4 * __restrict v) {

    N *n = 0;

    if (sda_m6cbd && k >= 0x66 && k < 0x7e) {

        int r = Rng_int(&sda_m6630, ((u8 *)(&sda_m6e48)->tab)[(k - 0x66) * (&sda_m6e48)->h2 * 0xc + 8] - 1);

        N *c = (&sda_m6e48)->tab[(k - 0x66) * (&sda_m6e48)->h2].head;

        int i = 0;

        while (c) {

            if (i == r) { n = c->x0; goto found; }

            c = c->x8;

            i++;

        }

        n = 0;

    found:;

    }

    if (n) {

        if (sda_m6d90) {

            SoundTrigger *h = sda_m6d90;

            u8 ok = 0;

            if ((u8)(h->channel ? 0 : ok) || play4(h, ok)) SoundTrigger_Stop(sda_m6d90);

        }

        sda_m6d90 = (SoundTrigger *)n;

        {

        D_803a9268[4] = ((SoundTrigger *)n)->priority;

        D_803a9240[4] = 0;

        D_803a9254[4] = 0;

        D_803af468.x = v->x;

        D_803af468.y = v->y;

        D_803af468.z = v->z;

        D_803af468.w = v->w;

        }

        Play__12SoundTriggerFRC6Vectori((SoundTrigger *)n, v, 4);

    }

}

