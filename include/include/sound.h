/* sound.h - voices, channels, sound definitions and the records of the sound scripts (game_sound_loading.cpp and the voice code at 802643a0).
 * A definition is filled in by the script callbacks 80185384, 80186b84, 80188884 and 80189528 through the *_Init functions; the Play functions
 * copy it into a voice.
 * - priority: a new sound may take the channel with the least priority (SoundVoices_Claim3D 8015f37c); with a falloff it drops by that much for
 *   each unit between the camera and the sound. Script values are 100 to 2500, so it is not the volume.
 * - volume: 0 to 1, times the mixer volume of the group in flags & 7 (802647ec). full_volume is the value from the script, volume the one in use.
 * - delay, fade_in, fade_out: frames (802643a0, 80264de8). chance: percent. pitch and volume of a sample are picked between low and high.
 * - flags: 1 music, 2 speech, 3 effects; 0x100 loops, 0x200 volume, 0x800 pitch, 0x1000 doppler, 0x2000 moves along, 0x8000 delay (801841fc).
 *
 * Operations of the scripts (DATA\SOUND\SCRIPTS, read by SoundScript_Parse 801841fc; "all" = checked in the 91 scripts of the disc):
 *    1 min distance (max = 10 times it)   3 priority     4 falloff       5 SOUND_INSTANCE starts enabled   8 moves along   9 loops
 *   10 doppler        12, 14 volume      13 volume low  15 pitch low    16 pitch high    17 fade out (s)   18 fade in (s)  19 delay (s)
 *   20 kind: 23 and 25 music, 24 stream, 40 and 26 stream at a place, 22 sample, 21 sample at a place, 27 to 31 stop a group
 *   32 chance         34 file            35 name        36 number of names (all)         37, 38 sample and stream bank (all)
 *   39 end            41, 50 reverb and its seconds     44, 45, 46 banks used, loaded, unloaded          47 new entry of the same name
 *   49 no fade        51, 52 SOUND_INSTANCE on, off     11 may start again while it plays (8015c424)
 *   54 common footsteps of the level use surface 0 (8015a31c)    30 stops group 0; 31 stops 0, 1, 2 and 4, not 3 (801841fc)
 *   Without effect here: 42 (0 for music and menus; only stored and compared, 80180580), 43 (unused), 48, 53, 55 (parameters nobody reads)
 *
 * SOUND_BIT: type of the flag bits, bool in the *_Init functions (they store a comparison without masking it).
 * SOUND_VEC: vector class (16 bytes) of the including source, for the place of a voice. */
#ifndef GAME_SOUND_H
#define GAME_SOUND_H
#ifndef _DOLPHIN_TYPES_H_
#include "match/ctx.h"
#endif
#ifndef SOUND_BIT
#define SOUND_BIT u8
#endif
#ifndef SOUND_VEC
typedef struct SoundVec { f32 x, y, z, w; } SoundVec;
#define SOUND_VEC SoundVec
#endif

/* a sample (SoundSample_Load 8026549c), stream (80267de0) or music file (80266318) of a definition */
typedef struct SampleNode {
    void *sample;
    struct SampleNode *prev, *next;
#ifdef __cplusplus
    SampleNode(void *s, SampleNode *p) : sample(s), prev(p), next(0) {}
#endif
} SampleNode;

#define SOUND_VOICE_MEMBERS                                                                                 \
    void *ax;                   /* 0x00 AXVPB, 0 = silent */                                                \
    u8 sound[0x14];             /* 0x04 AXARTSound */                                                       \
    u8 art3d[8];                /* 0x18 AXART3D, up to 0x40; the update writes the next five (802643a0) */  \
    f32 bearing, elevation;     /* 0x20 */                                                                  \
    f32 attenuation;            /* 0x28 min_distance / level */                                             \
    f32 pitch_shift;            /* 0x2c */                                                                  \
    int updated;                /* 0x30 */                                                                  \
    u8 x34[0x10];                                                                                           \
    f32 last_distance;          /* 0x44 (80264100) */                                                       \
    SOUND_VEC place;            /* 0x48 */                                                                  \
    u32 flags;                  /* 0x58 */                                                                  \
    f32 volume;                 /* 0x5c */                                                                  \
    f32 level;                  /* 0x60 volume times the mixer volume */                                    \
    f32 pitch;                  /* 0x64 */                                                                  \
    f32 doppler;                /* 0x68 */                                                                  \
    f32 x6c;                                                                                                \
    f32 min_distance;           /* 0x70 */                                                                  \
    f32 range;                  /* 0x74 */                                                                  \
    void *owner;                /* 0x78 the FxHandle that plays on it */                                    \
    f32 volume_step;            /* 0x7c a frame, for steps frames */                                        \
    u16 steps;                  /* 0x80 */                                                                  \
    u16 delay;                  /* 0x82 frames until the start */                                           \
    void *sample;               /* 0x84 */
typedef struct SoundVoice { SOUND_VOICE_MEMBERS } SoundVoice;
/* a voice that plays a stream */
#ifdef __cplusplus
struct SoundStream : SoundVoice { void *stream; /* 0x88 */ };
#else
typedef struct SoundStream { SOUND_VOICE_MEMBERS void *stream; /* 0x88 */ } SoundStream;
#endif

typedef struct SoundChannel { SoundVoice *voice; f32 priority; } SoundChannel;
typedef struct SoundChannel3D { SoundVoice *voice; u8 x4; /* its number (801580e0) */ f32 priority; } SoundChannel3D;
typedef struct SoundStreamChannel { SoundStream *voice; f32 priority; } SoundStreamChannel;
typedef struct MusicChannel { struct MusicStream *stream; f32 priority; } MusicChannel;

typedef struct SoundDef2D {     /* 0x2c bytes, 803b55f4 */
    SampleNode *first, *last;
    u8 samples;
    SOUND_BIT b0 : 1, b1 : 1;   /* b0 operation 42 */
    u8 chance;
    u8 xb;
    f32 doppler;
    int flags;
    f32 priority;
    f32 pitch_low, pitch_high;
    f32 volume_low, volume;
    f32 delay;
} SoundDef2D;

typedef struct SoundDef3D {     /* 0x38 bytes, 803afe68 */
    SampleNode *first, *last;
    u8 samples;
    SOUND_BIT b0 : 1, b1 : 1;   /* b0 operation 42 */
    u8 chance;
    u8 xb;
    f32 range_squared;
    f32 min_distance;
    f32 delay;
    f32 doppler;
    int flags;
    f32 priority;
    f32 falloff;
    f32 pitch_low, pitch_high;
    f32 volume_low, volume;
} SoundDef3D;

typedef struct SoundTrigger2D { /* 0x34 bytes, 803bf8b4: a stream */
    SoundStreamChannel *channel;
    SampleNode *first, *last;
    void *sample;               /* the one picked last */
    u8 samples;
    SOUND_BIT started : 1, b1 : 1;
    u8 chance;
    u8 x13;
    f32 priority;
    int flags;
    f32 volume, full_volume;
    f32 fade_out, fade_in;
    f32 delay;
    u8 operation_42;                     /* operation 42 */
} SoundTrigger2D;

typedef struct SoundTrigger {   /* 0x44 bytes, 803b5e98: a stream at a place */
    SoundStreamChannel *channel;
    u8 chance;
    SOUND_BIT b0 : 1, started : 1, b2 : 1;  /* b2 operation 42 */
    u8 samples;
    u8 x7;
    SampleNode *first, *last;
    void *sample;               /* the one picked last */
    int group;                  /* 3 or 4 */
    f32 priority;
    f32 always_zero;                    /* only the constructor writes it, SoundTrigger_Equals compares it */
    f32 range_squared;
    f32 min_distance;
    f32 delay;
    f32 falloff;
    int flags;
    f32 volume, full_volume;
    f32 fade_out, fade_in;
#ifdef __cplusplus
    void Play(const SOUND_VEC &place, int group);   /* 8017f610 */
#endif
} SoundTrigger;

typedef struct MusicTrack {     /* 0x30 bytes, 803c0d10 */
    MusicChannel *channel;
    u8 samples;
    SOUND_BIT started : 1, b1 : 1, b2 : 1;  /* b2 operation 42 */
    u8 chance;
    u8 x7;
    SampleNode *first, *last;
    void *sample;               /* the one picked last */
    f32 priority;
    int flags;
    f32 volume, full_volume;
    f32 fade_out, fade_in;
    f32 delay;
} MusicTrack;

/* a cell of the tables that map a kind and a column to sounds (SoundTables_Pick 801596c4); its nodes hold definitions */
typedef struct SoundTableCell { SampleNode *first, *last; u8 count; } SoundTableCell;
typedef struct SoundTable { u16 rows, columns; SoundTableCell *cells; } SoundTable;

/* a sound in use: definition, sample and the channel it plays on */
typedef struct FxHandle {
    void *sample;
    SoundDef3D *def;
    u8 active : 1, b1 : 7;
    u8 x9[3];
    SoundChannel3D *channel;
} FxHandle;
typedef struct FxHandle2D {
    void *sample;
    SoundDef2D *def;
    u8 active : 1, b1 : 7;
    u8 x9[3];
    SoundChannel *channel;
} FxHandle2D;

/* one use of a stream by a name (SoundRecordList_Add 80189890); SoundStreams_Update 8015c424 starts and stops the five groups by it */
#define SOUND_RECORD_MEMBERS                                                                                                                          \
    int index;                  /* row of the group's table */                                                                                        \
    u8 starts : 1, force : 1, b2 : 1, no_fade : 1, b4 : 4;  /* force: also ends what plays with more priority; alone it only stops the                \
                                   group; b2 operation 11 */                                                                                          \
    u8 x5;                                                                                                                                            \
    u16 name;                                                                                                                                         \
    int flags;                                                                                                                                        \
    void *sound;                /* what it plays: a stream or music file, a SoundTrigger (8015e46c) */                                                \
    unsigned int group;         /* kind of the script: 0 and 1 music, 2 SoundTrigger2D, 3 and 4 SoundTrigger */                                       \
    f32 volume;                                                                                                                                       \
    f32 fade_out;                                                                                                                                     \
    f32 priority;                                                                                                                                     \
    f32 falloff;                                                                                                                                      \
    f32 range_squared;
typedef struct SoundRecord {
    SOUND_RECORD_MEMBERS
    struct SoundRecord *prev, *next;
} SoundRecord;
/* the same outside a list: the sound asked for at the moment (801580e0 allocates two, for sda_m6d74 and sda_m6d7c) */
typedef struct SoundRequest { SOUND_RECORD_MEMBERS } SoundRequest;

/* what the parser 801841fc has read so far of a script; every operation sets one member. sfx_bank and stream_bank hold names such as
 * "...\SFX_ARCHIMEDES" and "...\STM_ARCHIMEDES", reverb is OUTDOORS, DUNGEONS and the like in the script and 0xff here */
typedef struct ScriptState {
    u8 x0, x1, x2, done, x4, x5, x6, x7;
    int x8;
    int section;
    u32 section_count;
    f32 min_distance, max_distance;
    f32 priority;
    f32 falloff;            /* of the priority, for each unit away from the camera */
    f32 doppler;
    int chance;               /* percent */
    u32 flags;                /* 0x100 loops, 0x1000 doppler, 0x2000 moves along */
    char name[100];
    char file[100];
    char sfx_bank[100];
    char stream_bank[100];
    f32 pitch_low, pitch_high, volume_low, volume;
    f32 unread_1d0;          /* set to 1, never read */
    f32 fade_out, fade_in, delay;
    u32 moves;
    u32 may_restart;                 /* value of operation 11: may start again while it plays (8015c424) */
    int last_index[8];        /* for each kind: the entry made last */
    u8 has_index[8];
    u8 stop_group[8];         /* stops what plays in this group */
    u8 new_section, new_sfx_bank, new_stream_bank, new_entry, new_kind, new_settings;
    char p21e[2];
    int sfx_banks, stream_banks;
    u8 bank;
    char p229[3];
    u32 kind;                 /* 0 and 1 music, 2 stream, 3 and 4 stream at a place, 6 sample, 7 sample at a place */
    u32 enabled;
    u32 loop;
    u8 has_instance, instance_on;
    char instance[0x2a0 - 0x23a];   /* name of a SOUND_INSTANCE entity */
    int operation_42;                 /* value of operation 42, 0 for music and menu sounds; only stored and compared (80180580) */
    u32 has_reverb;
    u32 operation_43;                 /* value of operation 43, which no script uses */
    u8 reverb;
    char p2ad[3];
    int reverb_time;
    u8 reverb_timed;
    u8 load_bank, load_bank_index, unload_bank, unload_bank_index;
    char p2b9[3];
    u32 no_fade;
} ScriptState;
#endif
