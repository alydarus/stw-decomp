/* 8020100c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8020100c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80337680 identifies plasma.cpp. 80200cf8 places the sound link at +0x73c.
   80200dbc passes the +0x74c object position (+0x14) to 8018072c for the looping sound.
   Pattern at +0x2c4. 802021d4 stores both endpoints, used at 802022dc to obtain the two bone positions. */
//CPP
#include "match/ctx.h"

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
extern "C" u8 fn_80264810(Stream *);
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
            if (this == s->link && i == s->id && (s->active || (s->references && fn_80264810(s)))) alive = 1;
        } else {
            alive = 0;
        }
        return alive;
    }
};
extern "C" void fn_8018109c(Link *);    /* stops it */
struct Character;
struct Bolt { char p0[0x50]; Bits flags; char p51[3]; };
struct Pattern { virtual void v08(); };
/* the patterns of a plasma effect, in the order of its constructor 801ffee8; named after their offsets */
struct Pattern_2b8 : Pattern { int x4[2]; };
struct Pattern_2c4 : Pattern { int x4[3]; };
struct Pattern_2d4 : Pattern { int x4[10]; };
struct Pattern_300 : Pattern { int x4[9]; };
struct Pattern_328 : Pattern {};
struct Pattern_32c : Pattern { int x4[2]; };
struct Pattern_338 : Pattern {};
struct Plasma {
    int x0[4];
    int kind;
    Bolt bolt[8];
    u8 count;
    Pattern_2b8 x2b8;
    Pattern_2c4 fromToPattern;
    Pattern_2d4 x2d4;
    Pattern_300 x300;
    Pattern_328 x328;
    Pattern_32c x32c;
    Pattern_338 x338;
    char p33c[0x3fc];
    Pattern *pattern;    /* the one in use */
    Link sound;
    void *soundSource;
    void StopSound() {
        if (sound.kind && sound.IsAlive()) fn_8018109c(&sound);
        soundSource = 0;
    }
};
struct CharacterSounds;
extern "C" CharacterSounds D_803af484;
extern Character *sda_m7708;    /* the player */
extern "C" void fn_80204340(CharacterSounds *, int sound, Character *);
extern "C" void fn_802021d4(Pattern_2c4 *, void *, void *, Bolt *, u8 count);
extern "C" void fn_8020100c(Plasma *p, void *from, void *to) {
    p->StopSound();
    fn_80204340(&D_803af484, 27, sda_m7708);
    p->kind = 1;
    p->pattern = &p->fromToPattern;
    p->count = 8;
    fn_802021d4(&p->fromToPattern, from, to, p->bolt, p->count);
}
