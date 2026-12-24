/* GameState_Reset @ 800daf24  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Xbox pair 0xf8870, same steps: clear the 99 words of the array at +0x4 and the words at +0x7c/+0x80;
 * stop each sound handle held at +0x88..+0xa0 that is not -1 through TextManager_RemoveText on D_80361bf8 (Xbox 0x186ff0 on
 * its object; +0x88/+0x90 and +0x94/+0x98 go in pairs) and reset it to -1; after the first pair, bump the counter at
 * +0x4 of the record that D_80365d8c holds at +0x20 and clear the second byte of sda_m7068 (Xbox: a byte store
 * through a global pointer and a byte clear); call slot 5 of the object at +0xa8 when there is one and clear +0xac;
 * finally clear +0x0 and +0xad.
 * TextManager_RemoveText keeps the catalogue argument list (object, handle, int); the object type is local to this file, and
 * D_80365d8c is declared with only the member this function reads. */
/* Review (GPT-6.2 Astra): Xbox 0xf88f0, 0xf8940 and 0xf895c stop independent handles; each is reset after its call. */
#include "match/ctx.h"
#include "match/N1/vt.h"

struct Count { int x0, x4; };
struct S_80365d8c { char p0[0x20]; Count *x20; };
struct Snd;

struct O {
    int x0;
    u32 *x4;
    char p8[0x7c - 8];
    int x7c, x80;
    char p84[4];
    int x88, x8c, x90, x94, x98, x9c, xa0;
    char pa4[4];
    VO *xa8;
    u8 xac, xad;
};

extern Snd D_80361bf8;
extern S_80365d8c D_80365d8c;
extern u8 sda_m7068[2];
extern "C" void TextManager_RemoveText(Snd *s, int id, int arg);

static inline void stop_handle(int &handle) {
    if (handle != -1) {
        TextManager_RemoveText(&D_80361bf8, handle, 0);
        handle = -1;
    }
}

extern "C" void GameState_Reset(O *o) {
    for (u32 i = 0; i < 99; i++) o->x4[i] = 0;
    o->x80 = 0;
    o->x7c = 0;
    if (o->x88 != -1) {
        TextManager_RemoveText(&D_80361bf8, o->x88, 0);
        TextManager_RemoveText(&D_80361bf8, o->x90, 0);
        o->x88 = -1;
        o->x90 = -1;
        D_80365d8c.x20->x4++;
        sda_m7068[1] = 0;
    }
    stop_handle(o->x8c);
    if (o->x94 != -1) {
        TextManager_RemoveText(&D_80361bf8, o->x94, 0);
        TextManager_RemoveText(&D_80361bf8, o->x98, 0);
        o->x94 = -1;
        o->x98 = -1;
    }
    stop_handle(o->x9c);
    stop_handle(o->xa0);
    if (o->xa8) {
        o->xa8->s5();
        o->xac = 0;
    }
    o->x0 = 0;
    o->xad = 0;
}
