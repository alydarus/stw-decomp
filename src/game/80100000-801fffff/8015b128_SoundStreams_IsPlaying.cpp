/* SoundStreams_IsPlaying @ 8015b128  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The stream fields are those of 0x80159da8 (id at +0x88, playing at +0x82).
 * Externs as the call sites prove them (issue #14):
 * MusicStream_IsPlaying: all 13 direct calls load r3 = the stream (*h->channel) and r4 = the handle's id word (+0x10 here, e.g.
 * 8015b184/8015b188, 8015b1bc/8015b1c0); the body ignores both (802668f4 calls 802ae160, which replaces r3 with a
 * global) - the published source is s32(void). Its result is returned from this u8 function with no clrlwi after the
 * bl (8015b190 branches straight to the epilogue), so the caller's declaration returns a byte; the body gives 0/1.
 * SoundStream_is_active: u8 return as in the approved 8017fdf8 (221/221 direct callers test only the low byte);
 * this function's own 31 callers also test only its low byte. */
#include "match/ctx.h"
#include "include/sound.h"

extern u8 sda_m6cbd;
extern MusicTrack *sda_m6d8c;
extern SoundTrigger *sda_m6d90;
extern SoundTrigger *sda_m6d94;
extern SoundTrigger2D *sda_m6d98;
extern MusicTrack *sda_m6d9c;
extern "C" u8 SoundVoice_IsPlaying(SoundStream *);
extern "C" u8 MusicStream_IsPlaying(struct MusicStream *, void *);

static inline u8 PlaysAt(SoundTrigger *h) {
    u8 on;
    if (h->channel != 0) {
        SoundStream *s = h->channel->voice;
        on = 0;
        if (h->sample == s->stream && (s->delay || (s->ax && SoundVoice_IsPlaying(s))))
            on = 1;
    } else {
        on = 0;
    }
    return on;
}

static inline u8 Plays(SoundTrigger2D *h) {
    u8 on;
    if (h->channel != 0) {
        SoundStream *s = h->channel->voice;
        on = 0;
        if (h->sample == s->stream && (s->delay || (s->ax && SoundVoice_IsPlaying(s))))
            on = 1;
    } else {
        on = 0;
    }
    return on;
}

static inline u8 PlaysMusic(MusicTrack *h) {
    if (h->channel) return MusicStream_IsPlaying(h->channel->stream, h->sample);
    return 0;
}

extern "C" u8 SoundStreams_IsPlaying(int k) {
    if (sda_m6cbd) {
        switch (k) {
        case 0:
            if (sda_m6d9c) return PlaysMusic(sda_m6d9c);
            return 0;
        case 1:
            if (sda_m6d8c) return PlaysMusic(sda_m6d8c);
            return 0;
        case 4:
            if (sda_m6d90 && PlaysAt(sda_m6d90)) return 1;
            return 0;
        case 2:
        case 3:
            if (sda_m6d98 && Plays(sda_m6d98)) return 1;
            if (sda_m6d94 && PlaysAt(sda_m6d94)) return 1;
            return 0;
        }
    }
    return 0;
}
