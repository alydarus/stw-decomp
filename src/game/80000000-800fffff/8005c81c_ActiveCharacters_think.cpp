/* 8005c81c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func think__16ActiveCharactersFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   800670c0 calls this on 80358f58 each tick. The loop invokes Character::think for every eligible character.
   80043dc8 takes just the Character pointer. think: 80043dc8 prints "CHARACTER::think.  Activity has no owning character: %d" when the order has no owner. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct Character { char p[0x233]; B8 flags233; char pad[0xea0 - 0x234]; };
struct RGBA { u8 r, g, b, a; };
extern signed char sda13_m75f4;
extern u32 sda13_m75f8;
extern RGBA sda2_m7340;
struct ActiveCharacters { char p[8]; Character *characters; char pc[4]; u32 count; void think(); };
extern "C" void Character_think(Character *);
extern "C" void Profiler_Mark(RGBA *, int);
extern "C" void fn_80164564(void);
void ActiveCharacters::think() {
    u32 i;
    if (sda13_m75f4 == 0) {
        sda13_m75f8 = 0;
        sda13_m75f4 = 1;
    }
    for (i = 0; i < count; i++) {
        Character *e = &characters[(i + sda13_m75f8) % count];
        if (!e->flags233.b0) Character_think(e);
    }
    {
        RGBA c = sda2_m7340;
        sda13_m75f8 = sda13_m75f8 + 1;
        c.r = 0;
        c.g = 255;
        c.b = 255;
        Profiler_Mark(&c, 0);
    }
    fn_80164564();
    {
        RGBA c = sda2_m7340;
        c.r = 0;
        c.g = 200;
        c.b = 0;
        Profiler_Mark(&c, 0);
    }
}
