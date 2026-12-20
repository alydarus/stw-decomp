/* fn_80226d60 @ 80226d60  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review edits by Codex GPT-6.3 Astra) */
/* By the sender's mode (+0x4c): 0 hands its byte to 801e2fa8, 1 posts message 0x4000000 with its float.
   Xbox 0x118c60 is the same dispatch, 0x118bd0 the post as a manager method, 0x118c10 the setter of +0x44, +0x48, +0x4c.
   GC 80226da4 calls 801e2fa8 with r5 still holding this function's third argument, and 801e2fa8 stores it (801e3154).
   The handler at 801371d4..801371f0 keeps the float only if the byte is set, 1e30 otherwise, hence value / on.
   Character+0x548 is combat_mgr (character_generated.h). It is read by name at each use; the DOL loads it once.
   Ring, manager and methods have the form of 800a0f10 and 800a1138. Xbox 0x6eb60 is the cancel, 0x6ebc0 the send.
   GC 80127304 and 80136c0c dispatch the slot word at +0xc with signed comparisons. The SDK s32 field and local,
   the int parameters and the declaration order are inferred. Both signed types are 32 bits here.
   GC 80226d9c and Xbox 0x118c7b load a byte. GC 801e3148 and Xbox 0xb4805 confirm the u8 argument.
   The diagnostic uses the external pool at 80308878 + 0x172 (80226f14..80226f1c).
   The DOL has 0x172 format bytes followed by a 93-byte diagnostic including its terminator.
   The initial slot index is unchecked at 80226e94..80226ea8 and Xbox 0x6ebf0..0x6ebf6.
   ORIGINAL UNDEFINED BEHAVIOUR at 80226f2c..80226f3c. After 8007bad8 and the returning stub
   8007bb7c, a full ring gives a null slot and the caller still writes through it (Xbox 0x6ec1a returns 0,
   and 0x118bfc writes). No guard is added. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct MessageText_80308878 {
    char format_names[0x172];
    char diagnostic[93];
};

extern "C" {
extern const MessageText_80308878 D_80308878;
void fn_8007bad8(const char *fmt, ...);
s32 fn_8007bb7c(void);
}

namespace {
struct Note {
    f32 value;
    u8 on;
    u8 p5[3];
    u8 is_free;
    u8 flag;
    u8 pa[2];
    s32 type;
    s32 listeners;
};

struct NoteRing {
    Note note[10];
    u32 posted;
    u8 pcc[9];
    u8 live;
    s8 write;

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
        fn_8007bad8(D_80308878.diagnostic);
        fn_8007bb7c();
        return 0;
    }
};

struct CombatManager {
    u8 x0;
    char p1[7];
    NoteRing ring;

    void cancel(int wanted)
    {
        s32 type;
        NoteRing *r = &ring;
        int k;
        for (k = 0; k < 10; k++) {
            if (r->note[k].is_free == 0) {
                type = r->note[k].type;
                if (type == wanted) {
                    r->note[k].is_free = 1;
                    r->note[k].type = 1;
                    r->note[k].flag = 0;
                    r->live--;
                    break;
                }
            }
        }
    }

    Note *send(int type)
    {
        NoteRing *r = &ring;
        if (r->posted & type)
            cancel(type);
        return r->take(type);
    }

    void post(f32 value, u8 on)
    {
        if (x0 == 0)
            cancel(0x4000000);
        Note *n = send(0x4000000);
        n->value = value;
        n->on = on;
        n->flag = 1;
    }
};

struct Character {
    char p0[0x548];
    CombatManager *combat_mgr;
};

struct Sender {
    char p0[0x44];
    u8 arg;
    char p45[3];
    f32 value;
    int mode;
};
} // namespace

extern "C" void fn_801e2fa8(CombatManager *m, u8 arg, u8 on);

extern "C" void fn_80226d60(Sender *s, Character *c, u8 on)
{
    if (c != 0 && c->combat_mgr != 0) {
        if (s->mode == 0)
            fn_801e2fa8(c->combat_mgr, s->arg, on);
        else if (s->mode == 1)
            c->combat_mgr->post(s->value, on);
    }
}
