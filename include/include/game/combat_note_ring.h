/* combat_note_ring.h - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.3 Astra) */
/* the combat manager's 10-slot note ring and its melee flag, as used by 801413c0, 8014172c and
   8013ee14 (same diagnostic pool; diagnostic text D_802fb8f8 + 0x172, "...Failed to find a message??????").
   Layout as CombatManager in include/include/w6_types.h: ring at +8 (ten 0x14-byte slots), posted types +0xd0,
   live count +0xdd, write index +0xde, owner +0xfc, melee_flag +0x11c, time_in_flag +0x124, script_override +0x12c,
   battle_mode_b +0x138. Also used by 8012fac0 (a different copy of the diagnostic text).
   Evidence:
   - Xbox 0xc4e50 is a manager method (manager in ECX, arguments: new flag, payload byte): if the flag changes it
     stores it, clears +0x124, cancels pending notes of type 0x2000 (ring method 0x6eb60 on manager+8), posts a new one
     (ring method 0x6ebc0 on manager+8) and writes the payload byte and flag 1 into the returned slot. The GC inlines
     it with constant arguments (801413c0, 8014172c, 8013ee14); Xbox 0xc54ec calls it from the 8013ee14 pair.
   - GC forms manager+8 once for the cancel and again for the post (e.g. 8014154c and 801415a4), hence the ring
     pointer named in drop() and send().
   - ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose, it is what both binaries do): when all ten slots are busy, take()
     calls the diagnostic 8007bad8 and the stub 8007bb7c, which returns (li r3,1; blr), and gives back a null slot
     (GC 8013001c, 8013f034, 801416a8, 80141960).
     The flag setter still stores the payload byte and the flag through it. Xbox: 0x6ebc0 returns 0 after the
     diagnostic (0x6ec0d..0x6ec1a) and 0xc4e89..0xc4e8f store through the result without a test. A null guard would
     add code that is in neither binary. */
#ifndef COMBAT_NOTE_RING_H
#define COMBAT_NOTE_RING_H

#include "match/ctx.h"

extern "C" void Debug_Printf(const char *fmt, ...);
extern "C" s32 Debug_FlushPrint_stub(void);

/* The diagnostic text is the unit's own string-pool copy (+0x172, after the 18 PIXEL_FORMAT names); a unit other
   than the one of 801413c0/8014172c/8013ee14 defines NOTE_RING_TEXT before including this file. */
#ifndef NOTE_RING_TEXT
extern char D_802fb8f8[];
#define NOTE_RING_TEXT (D_802fb8f8 + 0x172)
#endif

/* File-local views. The diagnostic pool differs across translation units.
   8007bb7c..80 returns 1. Both return types follow signatures_800.csv. */
namespace {
struct Character;

struct Note {
    u8 b0;
    u8 p1[3];
    u8 b4;
    u8 p5[3];
    u8 is_free;
    u8 flag;
    u8 p2[2];
    int type;
    int listeners;
};

struct NoteRing {
    Note note[10];
    u32 posted;
    u8 p[9];
    u8 live;
    s8 write;

    void cancel(int type)
    {
        for (int k = 0; k < 10; k++) {
            if (note[k].is_free == 0 && note[k].type == type) {
                note[k].is_free = 1;
                note[k].type = 1;
                note[k].flag = 0;
                live--;
                break;
            }
        }
    }

    Note *take(int type)
    {
        posted |= type;
        s8 at = write;
        s8 first = at;
        do {
            Note *n = &note[at];
            if (n->is_free != 0) {
                n->is_free = 0;
                n->flag = 0;
                n->listeners = 0;
                n->type = type;
                live++;
                write = at + 1;
                if (write == 10)
                    write = 0;
                return n;
            }
            at++;
            if (at == 10)
                at = 0;
        } while (at != first);
        Debug_Printf(NOTE_RING_TEXT);
        Debug_FlushPrint_stub();
        return 0; /* ORIGINAL FAULT: ring full: the caller still writes through it (see above) */
    }
};

struct CombatManager {
    char p0[8];
    NoteRing ring;
    char pe0[0xfc - 0xe0];
    Character *owner;
    char p100[0x11c - 0x100];
    int melee_flag;
    char p120[4];
    f32 time_in_flag;
    char p128[4];
    int script_override;
    char p130[0x138 - 0x130];
    int battle_mode_b;

    int flag() const { return melee_flag; }

    void drop(int type)
    {
        NoteRing *r = &ring;
        r->cancel(type);
    }

    Note *send(int type)
    {
        NoteRing *r = &ring;
        if (r->posted & type)
            r->cancel(type);
        return r->take(type);
    }

    void set_melee_flag(int f, u8 arg)
    {
        if (melee_flag != f) {
            melee_flag = f;
            time_in_flag = 0.0f;
            drop(0x2000);
            Note *n = send(0x2000);
            n->b0 = arg;
            n->flag = 1;
        }
    }
};

} // namespace
#undef NOTE_RING_TEXT
#endif
