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

typedef struct { void *x0; char p4[0x82 - 4]; u16 delay; int owner_id; u32 sample; } R;

typedef struct { R **x0; char p4[0xc]; u32 sample; } H4;

typedef struct { R **x0; char p4[8]; u32 sample; } H8;

typedef struct { char p0[0x14]; float x14; } NN;



extern G sda_m6e48;

extern int sda_m6630;

extern u8 sda_m6cbd;

extern H4 *sda_m6d94;

extern H8 *sda_m6d98;

/* one entry for each sound stream, as in 8015c424 */
extern float D_803a9268[5];

extern u32 D_803a9240[5];

extern u32 D_803a9254[5];

extern int Rng_int(void *, int);

extern u8 fn_80264810(R *);

extern void SoundTrigger_Stop(H4 *);

extern void SoundTrigger2D_Stop(H8 *);

extern void SoundTrigger2D_Play(NN *);

static inline N *pick(N *n, int r) {

    int k = 0;

    while (n) {

        if (k == r) return n->x0;

        n = n->x8;

        k++;

    }

    return 0;

}

static inline u8 play4(H4 *h, u8 r) {

    if (h->x0) {

        R *e = *h->x0;

        if (h->sample == e->sample && (e->delay != 0 || (e->x0 && fn_80264810(e)))) r = 1;

    }

    return r;

}

static inline u8 play8(H8 *h) {

    u8 r;

    if (h->x0) {

        R *e = *h->x0;

        r = 0;

        if (h->sample == e->sample) {

            if (e->delay != 0 || (e->x0 && fn_80264810(e))) r = 1;

        }

    } else r = 0;

    return r;

}

typedef struct { float x, y, z, w; } V4;



typedef struct { char p0[0x18]; float volume; } NB;

extern H4 *sda_m6d90;


extern V4 D_803af468;

extern void Play__12SoundTriggerFRC6Vectori(NB *, V4 *, int);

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

            H4 *h = sda_m6d90;

            u8 ok = 0;

            if ((u8)(h->x0 ? 0 : ok) || play4(h, ok)) SoundTrigger_Stop(sda_m6d90);

        }

        sda_m6d90 = (H4 *)n;

        {

        D_803a9268[4] = ((NB *)n)->volume;

        D_803a9240[4] = 0;

        D_803a9254[4] = 0;

        D_803af468.x = v->x;

        D_803af468.y = v->y;

        D_803af468.z = v->z;

        D_803af468.w = v->w;

        }

        Play__12SoundTriggerFRC6Vectori((NB *)n, v, 4);

    }

}

