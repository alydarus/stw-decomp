/* 8015c424 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundStreams_Update */
//CPP
#include "match/ctx.h"

extern "C" {
/* SoundStreams_Update: once per frame, for the five sound streams (0/1 = music slots m6d9c/m6d8c,
 * 2 = m6d98, 3 = m6d94, 4 = m6d90):
 *  - keep the 3-D emitter positions of streams 3/4 in step with the listener,
 *  - run the two volume fades (D_803afe30) on the mixer table D_8044ab24,
 *  - per stream: ask the queued request object (D_803a910c[i]) for its cue info,
 *    decide whether the cue changed / must be retriggered, compare loudness against
 *    what is playing, fade or stop the old stream and start the new cue.
 * Query helpers are the same-TU functions 8015b440 (active) and 8015b128 (playing),
 * inlined here with a constant or loop index, exactly as the DOL expands them. */

typedef struct R { int x0; } R;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    f32 len() const;
    f32 dist(const V4 &b) const { return (*this - b).len(); }
};
typedef V4 Pos;


typedef struct Snd {            /* low-level voice */
    u32 ax;                     /* its AX voice, 0: silent */
    char p4[0x58];
    f32 volume;
    char p60[0x22];
    u16 delay;
    int state;
    void *sample;
} Snd;

typedef struct H { Snd *voice; } H;

typedef struct S {              /* stream slot */
    H *q;
    char p4[8];
    void *sample2D;             /* the variant that plays: SoundTrigger2D (8017ec84), */
    void *sample;               /* MusicTrack and SoundTrigger */
    f32 priority;
    f32 volume3D;               /* at the place itself */
    f32 track_volume;           /* current volume */
    f32 track_full_volume;      /* start volume */
    f32 track_fade_out;         /* fade time to the stop; +0x28 is the one at the start (8017ec84) */
    char p28[4];
    f32 falloff;                /* distance roll-off */
    char p30[4];
    f32 stream_volume;
    char p38[4];
    f32 stream_fade_out;
} S;

typedef struct Cue {            /* returned by the request object */
    u32 x0;                     /* cue id */
    u8 isnew : 1;               /* cue changed */
    u8 force : 1;               /* retrigger */
    u8 loop : 1;
    u8 nofade : 1;
    u8 f4 : 4;
    char p5[7];
    u32 sound;                  /* 8015e46c */
    char p10[0xc];
    f32 volume;                 /* volume */
    f32 falloff;                /* roll-off */
} Cue;

struct Req {
    virtual void v8();
    virtual Cue *info();
};

typedef struct Fade { u8 on; int ch; u32 steps; f32 target; } Fade;
typedef struct Mix { int x0; f32 vol; } Mix;
typedef struct Var { u32 x0; u16 x2; char *x4; } Var;   /* x0 unused here */
typedef struct Cam { char p0[0xc]; f32 x; char p10[0xc]; f32 y; char p20[0xc]; f32 z; } Cam;
typedef struct Lis { char p0[0x14]; Pos pos; } Lis;

extern u8 sda_m6cbd;            /* sound on */
extern u8 sda_m6cc0;
extern f32 sda_m6cd4;
extern int sda_m6cdc;
extern S *sda_m6d9c, *sda_m6d8c, *sda_m6d98, *sda_m6d94, *sda_m6d90;
extern Lis *sda_m6ca4;
extern Lis *sda_m6ca0;
extern u8 sda_m6cf8[5];
extern R sda_m6630;
typedef struct Node { S *source; int x4; struct Node *next; } Node;
typedef struct Ent { Node *first; int x4; u8 cnt; } Ent;
typedef struct Tbl { u16 x0; u16 stride; Ent *e; } Tbl;
extern Tbl sda_m6e08;
extern Pos D_803af458;          /* stream 3 emitter */
extern Pos D_803af468;          /* stream 4 emitter */
extern Fade D_803afe30[2];
extern Mix D_8044ab24[];
extern V4 D_803a92a4;
extern Cam D_8044ac18;
extern V4 D_803a90bc[5];
extern Req *D_803a910c[5];
extern f32 D_803a9268[5];       /* volume now */
extern u32 D_803a9240[5];       /* last cue id */
extern u32 D_803a9254[5];       /* last cue xc */
extern Cue *D_803a9218[5];
extern Req *D_803a922c[5];
extern f32 D_803a9290[5];
extern f32 D_804782E0[16];      /* sqrt fallback */

extern bool fn_80264810(Snd *s);
extern void SoundTrigger_Update(S *s, Pos *p);
extern u32 __cvt_fp2unsigned(f32 x);
extern void SoundLevel_Apply(Mix *m);
extern bool MusicStream_IsPreparing(Snd *s);
extern bool MusicStream_IsPlaying(Snd *s, void *id);
extern f32 MusicStream_GetVolume(Snd *s);
extern void MusicStream_FadeTo(Snd *s, f32 v, f32 t);
extern void FadeTo__5VoiceFff(Snd *s, f32 v, f32 t);
extern void SlideVolumeTo__5VoiceFff(Snd *s, f32 v, f32 t);
extern void MusicTrack_Stop(S *s);
extern void SoundTrigger_Stop(S *s);
extern void SoundTrigger2D_Stop(S *s);
extern int Rng_int(R *r, int n);
extern void MusicStream_SetVolume(Snd *s, f32 v);
extern void MusicTrack_Prepare(S *s, f32 t);
extern void SoundStreams_Play(u32 id, int slot, V4 *pos);

double __frsqrte(double);
static inline f32 My_sqrtf(f32 x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *((int *)(&tmp));
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1;
            else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
            else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1)
            return D_804782E0[0];
        return x;
    }
}

static inline bool qplay(S *s, int cue)
{
    bool r;
    if (s->q) {
        Snd *v = s->q->voice;
        void *id;
        r = false;
        id = cue ? s->sample2D : s->sample;
        if (id == v->sample && (v->delay != 0 || (v->ax != 0 && fn_80264810(v))))
            r = true;
        return r;
    }
    return false;
}

/* SoundStreams_IsStarting */
static inline bool active(int k)
{
    if (sda_m6cbd != 0) {
        switch (k) {
        case 0:
            if (sda_m6d9c) return sda_m6d9c->q ? MusicStream_IsPreparing(sda_m6d9c->q->voice) : false;
            break;
        case 1:
            if (sda_m6d8c) return sda_m6d8c->q ? MusicStream_IsPreparing(sda_m6d8c->q->voice) : false;
            break;
        case 4:
            if (sda_m6d90) return sda_m6d90->q ? false : false;
            break;
        case 2:
            if (sda_m6d98) return sda_m6d98->q ? sda_m6d98->q->voice->state == 1 : false;
            break;
        case 3:
            if (sda_m6d94) return sda_m6d94->q ? false : false;
            break;
        }
    }
    return false;
}

/* SoundStreams_IsPlaying */
static inline bool playing(int k)
{
    if (sda_m6cbd != 0) {
        switch (k) {
        case 0:
            if (sda_m6d9c) return sda_m6d9c->q ? MusicStream_IsPlaying(sda_m6d9c->q->voice, sda_m6d9c->sample) : false;
            return false;
        case 1:
            if (sda_m6d8c) return sda_m6d8c->q ? MusicStream_IsPlaying(sda_m6d8c->q->voice, sda_m6d8c->sample) : false;
            return false;
        case 4:
            if (sda_m6d90 && qplay(sda_m6d90, 0)) return true;
            return false;
        case 2:
        case 3:
            if (sda_m6d98 && qplay(sda_m6d98, 1)) return true;
            if (sda_m6d94 && qplay(sda_m6d94, 0)) return true;
            return false;
        }
    }
    return false;
}

static inline f32 curvol(int k)
{
    if (sda_m6cbd != 0) {
        switch (k) {
        case 0:
            if (sda_m6d9c && (sda_m6d9c->q ? MusicStream_IsPlaying(sda_m6d9c->q->voice, sda_m6d9c->sample) : false))
                return sda_m6d9c->q ? MusicStream_GetVolume(sda_m6d9c->q->voice) : sda_m6d9c->track_volume;
            break;
        case 1:
            if (sda_m6d8c && (sda_m6d8c->q ? MusicStream_IsPlaying(sda_m6d8c->q->voice, sda_m6d8c->sample) : false))
                return sda_m6d8c->q ? MusicStream_GetVolume(sda_m6d8c->q->voice) : sda_m6d8c->track_volume;
            break;
        case 2:
            if (sda_m6d98 && qplay(sda_m6d98, 1))
                return sda_m6d98->q ? sda_m6d98->q->voice->volume : sda_m6d98->track_volume;
            break;
        case 3:
            if (sda_m6d94 && qplay(sda_m6d94, 0))
                return sda_m6d94->q ? 0.0f : sda_m6d94->stream_volume;
            break;
        case 4:
            if (sda_m6d90 && qplay(sda_m6d90, 0))
                return sda_m6d90->q ? 0.0f : sda_m6d90->stream_volume;
            break;
        }
    }
    return 0.0f;
}

static inline f32 fadetime(int k)
{
    if (sda_m6cbd != 0) {
        switch (k) {
        case 0:
            if (sda_m6d9c && (sda_m6d9c->q ? MusicStream_IsPlaying(sda_m6d9c->q->voice, sda_m6d9c->sample) : false))
                return sda_m6d9c->track_fade_out;
            break;
        case 1:
            if (sda_m6d8c && (sda_m6d8c->q ? MusicStream_IsPlaying(sda_m6d8c->q->voice, sda_m6d8c->sample) : false))
                return sda_m6d8c->track_fade_out;
            break;
        case 2:
            if (sda_m6d98 && qplay(sda_m6d98, 1))
                return sda_m6d98->track_fade_out;
            break;
        case 3:
            if (sda_m6d94 && qplay(sda_m6d94, 0))
                return sda_m6d94->stream_fade_out;
            break;
        case 4:
            if (sda_m6d90 && qplay(sda_m6d90, 0))
                return sda_m6d90->stream_fade_out;
            break;
        }
    }
    return 0.0f;
}

static inline void fadeto(int k, f32 t)
{
    if (sda_m6cbd != 0) {
        switch (k) {
        case 0:
            if (sda_m6d9c && sda_m6d9c->q) MusicStream_FadeTo(sda_m6d9c->q->voice, t, 0.0f);
            break;
        case 1:
            if (sda_m6d8c && sda_m6d8c->q) MusicStream_FadeTo(sda_m6d8c->q->voice, t, 0.0f);
            break;
        case 2:
            if (sda_m6d98 && sda_m6d98->q) FadeTo__5VoiceFff(sda_m6d98->q->voice, t, 0.0f);
            break;
        case 3:
            if (sda_m6d94 && sda_m6d94->q) SlideVolumeTo__5VoiceFff(sda_m6d94->q->voice, t, 0.0f);
            break;
        case 4:
            if (sda_m6d90 && sda_m6d90->q) SlideVolumeTo__5VoiceFff(sda_m6d90->q->voice, t, 0.0f);
            break;
        }
    }
}

static inline void stop(int k)
{
    if (sda_m6cbd != 0) {
        switch (k) {
        case 0:
            if (sda_m6d9c) MusicTrack_Stop(sda_m6d9c);
            D_803a9268[0] = 0.0f;
            break;
        case 1:
            if (sda_m6d8c) MusicTrack_Stop(sda_m6d8c);
            D_803a9268[1] = 0.0f;
            break;
        case 4:
            if (sda_m6d90) SoundTrigger_Stop(sda_m6d90);
            D_803a9268[4] = 0.0f;
            break;
        case 2:
        case 3:
            if (sda_m6d94) SoundTrigger_Stop(sda_m6d94);
            if (sda_m6d98) SoundTrigger2D_Stop(sda_m6d98);
            D_803a9268[2] = 0.0f;
            D_803a9268[3] = 0.0f;
            break;
        }
    }
}

inline f32 V4::len() const { return My_sqrtf(x * x + y * y + z * z); }
static inline V4 mpos(const Cam &m) { return V4(m.x, m.y, m.z); }
static inline f32 camdist(const Pos *p)
{
    return (mpos(D_8044ac18) - *p).len();
}

static inline void runfade(Fade *f)
{
    if (f->on) {
        Mix *m = &D_8044ab24[f->ch];
        f32 v = m->vol;
        if (f->steps != 0) {
            f32 nv = v - (v - f->target) / (f32)f->steps;
            f->steps--;
            m->vol = nv;
            SoundLevel_Apply(m);
            if (nv == f->target)
                f->on = 0;
        } else if (v != f->target) {
            m->vol = f->target;
            SoundLevel_Apply(m);
        }
    }
}

/* pick one of the variants of a cue at random */
static inline S *Pick(Tbl *t, int row, int col)
{
    int r = Rng_int(&sda_m6630, *((u8 *)t->e + (row * t->stride + col) * 12 + 8) - 1);
    Node *n = t->e[row * t->stride + col].first;
    int i = 0;
    while (n) {
        if (i == r)
            return n->source;
        n = n->next;
        i++;
    }
    return 0;
}

/* streams with random variants pick one of them and start it */
static inline void playvariant(int slot, u32 id)
{
    if (sda_m6cbd != 0) {
        switch (slot) {
        case 1:
            if (sda_m6cdc != 0) {
                S *s = Pick(&sda_m6e08, id, 0);
                sda_m6d8c = s;
                s->track_volume = s->track_full_volume;
                if (s->q)
                    MusicStream_SetVolume(s->q->voice, s->track_volume);
                MusicTrack_Prepare(sda_m6d8c, 1000000.0f);
            }
            break;
        }
    }
}

void SoundStreams_Update(void)
{
    u8 stopped;
    u8 listen;
    u32 i;

    if (sda_m6cbd == 0)
        return;

    /* stream 3 follows the listener while it plays */
    stopped = 0;
    listen = 1;
    if (sda_m6d94 && (qplay(sda_m6d94, 0) || (sda_m6d94->q ? false : false))) {
        listen = 0;
        if (sda_m6ca4) {
            D_803af458.x = sda_m6ca4->pos.x;
            D_803af458.y = sda_m6ca4->pos.y;
            D_803af458.z = sda_m6ca4->pos.z;
            D_803af458.w = sda_m6ca4->pos.w;
        }
        SoundTrigger_Update(sda_m6d94, &D_803af458);
    } else if (sda_m6d98 && (qplay(sda_m6d98, 1) ||
                             (sda_m6d98->q ? sda_m6d98->q->voice->state == 1 : false))) {
        listen = 0;
    }
    if (listen && sda_m6cc0 == 0) {
        u32 n = __cvt_fp2unsigned(sda_m6cd4);
        if (D_803a92a4.w != D_803afe30[0].target) {
            D_803afe30[0].on = 1;
            D_803afe30[0].ch = 3;
            D_803afe30[0].steps = n;
            D_803afe30[0].target = D_803a92a4.w;
        }
        if (D_803a92a4.y != D_803afe30[1].target) {
            D_803afe30[1].steps = n;
            D_803afe30[1].on = 1;
            D_803afe30[1].ch = 1;
            D_803afe30[1].target = D_803a92a4.y;
        }
    }
    runfade(&D_803afe30[0]);
    runfade(&D_803afe30[1]);

    for (i = 0; i < 5; i++) {
        Req *rq;
        Cue *c;
        f32 vol;
        u32 change;
        u8 retrig;

        if (i == 3) {
            if (sda_m6d94 && qplay(sda_m6d94, 0) && sda_m6ca4)
            {
                f32 full = sda_m6d94->volume3D;
                f32 d = camdist(&D_803af458);
                D_803a9268[i] = full - d * sda_m6d94->falloff;
            }
            else
                D_803a9268[i] = 0.0f;
        }
        if (i == 4) {
            if (sda_m6d90 && (qplay(sda_m6d90, 0) || (sda_m6d90->q ? false : false)))
            {
                f32 full = sda_m6d90->volume3D;
                f32 d = camdist(&D_803af468);
                D_803a9268[i] = full - d * sda_m6d90->falloff;
            }
            else
                D_803a9268[i] = 0.0f;
        }

        rq = D_803a910c[i];
        if (rq == 0)
            continue;
        c = rq->info();
        change = 0;
        if (i == 3 || i == 4)
            vol = c->volume - camdist(&D_803a90bc[i]) * c->falloff;
        else
            vol = c->volume;
        if (c->force)
            change = 1;
        if (c->isnew) {
            if (c->x0 == D_803a9240[i]) {
                if ((c->loop && !active(i)) || !playing(i))
                    change = 1;
            }
            if (c->sound == D_803a9254[i]) {
                if ((c->loop && !active(i)) || !playing(i))
                    change = 1;
            }
            if (c->x0 != D_803a9240[i] && c->sound != D_803a9254[i])
                change = 1;
        }
        retrig = 0;
        if (change) {
            u8 go = 0;
            if (i == 3) {
                if (playing(2) || active(3) || playing(2) || active(2))
                    go = 1;
            } else if (playing(i) || active(i)) {
                go = 1;
            }
            if (go) {
                retrig = 1;
                u8 louder = 0;
                if (i != 3 && i != 2) {
                    louder = 1;
                } else if (i == 3) {
                    if (D_803a9268[i] <= vol && D_803a9268[2] <= vol)
                        louder = 1;
                } else if (i == 2) {
                    if (D_803a9268[i] <= vol && D_803a9268[3] <= vol)
                        louder = 1;
                }
                if (louder) {
                    int k;
                    D_803a9268[i] = vol;
                    k = i;
                    if (i == 3 && (playing(2) || active(2)))
                        k = 2;
                    if (curvol(k) > 0.0f && !c->nofade)
                        fadeto(k, fadetime(k));
                    else
                        stopped = 1;
                } else {
                    D_803a910c[i] = 0;
                }
            } else {
                stopped = 1;
            }
        } else {
            D_803a910c[i] = 0;
        }
        if (stopped) {
            if (retrig)
                stop(i);
            if (c->isnew) {
                if (i == 3) {
                    sda_m6ca4 = sda_m6ca0;
                    D_803af458.x = D_803a90bc[i].x;
                    D_803af458.y = D_803a90bc[i].y;
                    D_803af458.z = D_803a90bc[i].z;
                    D_803af458.w = D_803a90bc[i].w;
                }
                if (i == 4) {
                    D_803af468.x = D_803a90bc[i].x;
                    D_803af468.y = D_803a90bc[i].y;
                    D_803af468.z = D_803a90bc[i].z;
                    D_803af468.w = D_803a90bc[i].w;
                }
                if (sda_m6cf8[i] != 0)
                    playvariant(i, c->x0);
                else
                    SoundStreams_Play(c->x0, i, &D_803a90bc[i]);
            }
            D_803a9240[i] = c->x0;
            D_803a9254[i] = c->sound;
            D_803a9218[i] = c;
            D_803a9268[i] = D_803a9290[i];
            D_803a922c[i] = D_803a910c[i];
            D_803a910c[i] = 0;
            D_803a9290[i] = 0.0f;
        }
    }
}

}
