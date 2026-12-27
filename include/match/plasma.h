/* Plasma effect (plasma.cpp, 0x750 bytes), shared by the sources of its member functions (C++).
 * Layout from the constructor 801ffee8: a pool at +0x0, the kind at +0x10, eight bolts of 0x54 bytes at +0x14,
 * the bolt count at +0x2b4, then nine pattern objects (each with its own vtable) and, at +0x738, the pattern in use.
 * Each setter stores a kind and points `pattern` at one of them, in constructor order: kind 0 -> +0x2b8 (80200ee4),
 * 1 -> +0x2c4 (8020100c), 2 -> +0x2d4 (802012c4), 4 -> +0x328 (802014dc), 5 -> +0x32c (80201118),
 * 6 -> +0x338 (80201748), 8 -> +0x368 (80203a18); kinds 3 and 7 take the two left over (+0x300, +0x33c) by position.
 * Kind 9 is "stopped" (802001dc, 80200dbc, 802013c4, 8020182c store 9 and clear the pattern).
 * The sound handle at +0x73c is released by StopSound (80200cf8); the target after it is cleared with it.
 * Bolt fields: flags at +0x50, the two bone numbers at +0x51/+0x52 (80203140 passes them to 80203450). */
#ifndef MATCH_PLASMA_H
#define MATCH_PLASMA_H

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Link;
struct Stream {
    u32 references;
    char p4[0x74];
    Link *link;
    char p7c[6];
    u16 active;
    u32 id;
};
extern "C" u8 SoundVoice_IsPlaying(Stream *);
struct Link {
    u32 id;
    u32 kind;    /* 0: none */
    u8 started : 1;
    Stream **stream;
    /* same body as in 8002a824 */
    u8 IsAlive() {
        u8 alive;
        if (!started) {
            alive = 0;
        } else if (stream) {
            Stream *s = *stream;
            u32 i = id;
            alive = 0;
            if (this == s->link && i == s->id && (s->active || (s->references && SoundVoice_IsPlaying(s)))) alive = 1;
        } else {
            alive = 0;
        }
        return alive;
    }
};
extern "C" void FxHandle_stop(Link *);    /* stops it */
struct Bolt { char p0[0x50]; Bits flags; char p51[3]; };
struct Pattern { virtual void v08(); };
/* the pattern classes are named after their offsets in Plasma */
struct Pattern_2b8 : Pattern { int x4[2]; };
struct Pattern_2c4 : Pattern { int x4[3]; };
struct Pattern_2d4 : Pattern { int x4[10]; };
struct Pattern_300 : Pattern { int x4[9]; };
struct Pattern_328 : Pattern {};
struct Pattern_32c : Pattern { int x4[2]; };
struct Pattern_338 : Pattern {};
struct Pattern_33c : Pattern { int x4[10]; };
struct Pattern_368 : Pattern { int x4[1]; };
struct Plasma {
    int x0[4];
    int kind;
    Bolt bolt[8];
    u8 count;            /* bolts in use */
    Pattern_2b8 pattern0;    /* used while kind == 0, and so on */
    Pattern_2c4 pattern1;
    Pattern_2d4 pattern2;
    Pattern_300 pattern3;
    Pattern_328 pattern4;
    Pattern_32c pattern5;
    Pattern_338 pattern6;
    Pattern_33c pattern7;
    Pattern_368 pattern8;
    char p370[0x738 - 0x370];
    Pattern *pattern;    /* the one in use */
    Link sound;
    int target;    /* the object whose +0x14 position the sound follows (80200dbc); cleared with the sound */
    void StopSound() {
        if (sound.kind && sound.IsAlive()) FxHandle_stop(&sound);
        target = 0;
    }
};

#endif
