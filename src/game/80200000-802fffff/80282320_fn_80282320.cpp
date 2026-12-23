/* fn_80282320 @ 80282320  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5; review: GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80282988 identifies Strike.victim at +0x18. Character fields follow w6_types.h and CT_ARES is 0x34 in game_enums.h. */
/* Check step: sets *flag; when the owner's entity (+0x18) is not flagged (MSB of +0x234) it writes 2.0 to *out,
 * runs fn_802823d8 and clears *flag if the entity is Ares or has bit 2 of +0x5d0 set, and, when the
 * owner pointer (+4) is the one in r13-0x7708, raises a flag bit and a u16 counter in the global at 80448bc0;
 * returns 1, or 0 for a flagged entity. Both callers (80282ce0, 80286adc) use the u8 result. No Xbox pair. */
/* GC 802823f0..82400 dereferences the pointer at owner+4; 80282384/88 compare it with the player pointer. */
/* The caller at 80286adc uses the C symbol fn_80282320 in the 80286788 context; its next instruction stores the byte. */
#include "match/ctx.h"
#include "include/game_enums.h"

struct Ent {
    char x0[0xc4];
    int char_type;
    char xc8[0x234 - 0xc8];
    u8 airborne : 1;
    u8 b234_1 : 7;
    char x235[0x5d0 - 0x235];
    u8 b5d0_0 : 2;
    u8 b5d0_2 : 1;
    u8 b5d0_3 : 5;
};

struct T {
    char x0[4];
    Ent *owner;
    char x8[0x10];
    Ent *victim;
};

struct Stats {
    char x0[0x746];
    u16 x746;
    char x748[0xa];
    u8 b752_0 : 3;
    u8 b752_3 : 1;
    u8 b752_4 : 4;
    u8 x753; /* also accessed by 8014e810 */
};

extern Stats D_80448bc0;
extern "C" void *sda_m7708;
extern "C" void fn_802823d8(T *t);

extern "C" u8 fn_80282320(T *t, f32 *out, u8 *flag)
{
    *flag = 1;
    if (!t->victim->airborne) {
        *out = 2.0f;
        if (t->victim->char_type == CT_ARES || t->victim->b5d0_2) {
            fn_802823d8(t);
            *flag = 0;
        }
        if (t->owner == sda_m7708) {
            D_80448bc0.b752_3 = 1;
            D_80448bc0.x746++;
        }
        return 1;
    }
    return 0;
}
