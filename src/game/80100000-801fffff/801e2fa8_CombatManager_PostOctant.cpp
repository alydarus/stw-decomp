/* CombatManager_PostOctant @ 801e2fa8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review edits by Codex GPT-6.3 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Post message 0x80000 with a value and an on byte. The byte is 0 when bit 0x80 of the owner's +0x352 is set.
   Xbox 0xb47d0 is this function as a manager method: cancel 0x6eb60 at 0xb47e0, then one of two calls to the
   send 0x6ebc0 (0xb4800, 0xb481b), both with manager+8. Owner +0xfc as in combat_note_ring.h.
   The reader at 8012d998..8012d9a4 keeps the value as a byte and the low bit of +4 as a flag, hence value / on.
   Xbox 0xb4805 and 0xb4820 zero-extend the value byte, as do GC 801e3148 and 801e3270 before word stores.
   One ring cancel serves both the initial test (801e2fd4) and send (Xbox 0x6ebd4). Both branches use one ring send.
   The first names the ring directly (801e3038..801e303c). The second uses a manager method (801e3160..801e3164).
   These access paths are inferred from the different base registers. Manager methods follow combat_note_ring.h.
   NoteType is inferred from the switches on slot +0xc at 80136c0c..80136cac and 80127304..80127368.
   The first handles 0x4000000 and 0x80000 (80136c94..80136cac). The second handles 0x8000000
   (8012735c..80127364), posted to this ring at 801e29dc..801e29f0. Cancellation can read any live type.
   A freed slot gets 1 (801e2ffc..801e3008 and 80226df4..80226e00). The original labels are unknown.
   The local and declaration order are inferred. With int the test differs in register allocation.
   The diagnostic uses the external pool at 80302ac0 + 0x1a2 (801e312c..801e3134 and 801e3254..801e325c).
   The 0x172 format bytes and 0x30 unit bytes follow 801e2838. The diagnostic takes 93 bytes with its terminator.
   The initial slot index is unchecked at 801e30ac..801e30c0 and Xbox 0x6ebf0..0x6ebf6.
   ORIGINAL UNDEFINED BEHAVIOUR at 801e3144..801e3158 and 801e326c..801e3284. After 8007bad8 and the returning stub
   8007bb7c, a full ring gives a null slot and the caller still writes through it (Xbox 0x6ec1a returns 0,
   and 0xb480e, 0xb4825 write). No guard is added. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct MessageText_80302ac0 {
    char format_names[0x172];
    char unit_names[0x30];
    char diagnostic[93];
};

extern "C" {
extern const MessageText_80302ac0 D_80302ac0;
void Debug_Printf(const char *fmt, ...);
s32 Debug_FlushPrint_stub(void);
}

namespace {
struct Character;

/* A live note carries one bit of the posted mask. */
enum NoteType {
    NOTE_1 = 1,
    NOTE_80000 = 0x80000,
    NOTE_4000000 = 0x4000000,
    NOTE_8000000 = 0x8000000
};

struct MsgSlot {
    int value;
    u8 on;
    u8 p5[3];
    u8 is_free;
    u8 flag;
    u8 pa[2];
    NoteType type;
    int listeners;
};

struct MsgRing {
    MsgSlot note[10];
    u32 posted;
    u8 pcc[9];
    u8 live;
    s8 write;

    void cancel(NoteType wanted)
    {
        NoteType type;
        int k;
        for (k = 0; k < 10; k++) {
            if (note[k].is_free == 0) {
                type = note[k].type;
                if (type == wanted) {
                    note[k].is_free = 1;
                    note[k].type = NOTE_1;
                    note[k].flag = 0;
                    live--;
                    break;
                }
            }
        }
    }

    MsgSlot *send(NoteType type)
    {
        if (posted & type)
            cancel(type);
        posted |= type;
        s8 at = write;
        s8 first = at;
        do {
            MsgSlot *n = &note[at];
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
        Debug_Printf(D_80302ac0.diagnostic);
        Debug_FlushPrint_stub();
        return 0;
    }
};

struct CombatManager {
    u8 active;
    char p1[7];
    MsgRing ring;
    char pe0[0xfc - 0xe0];
    Character *owner;

    void drop(NoteType type)
    {
        MsgRing *r = &ring;
        r->cancel(type);
    }

    MsgSlot *send(NoteType type)
    {
        MsgRing *r = &ring;
        return r->send(type);
    }
};

struct Flags8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };

struct Character {
    char p0[0x352];
    Flags8 flags;
};
} // namespace

extern "C" void CombatManager_PostOctant(CombatManager *m, u8 value, u8 on)
{
    if (m->active == 0)
        m->drop(NOTE_80000);
    if (!m->owner->flags.b80) {
        MsgRing *r = &m->ring;
        MsgSlot *n = r->send(NOTE_80000);
        n->value = value;
        n->on = on;
        n->flag = 1;
    } else {
        MsgSlot *n = m->send(NOTE_80000);
        n->value = value;
        n->on = 0;
        n->flag = 1;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(MsgSlot, AT(MsgSlot, value, Shared_MsgSlot, arg.value) && AT(MsgSlot, on, Shared_MsgSlot, arg2.kind) && AT(MsgSlot, is_free, Shared_MsgSlot, is_free) &&
    AT(MsgSlot, flag, Shared_MsgSlot, flag) && AT(MsgSlot, type, Shared_MsgSlot, type) && AT(MsgSlot, listeners, Shared_MsgSlot, listeners) &&
    sizeof(MsgSlot) == sizeof(Shared_MsgSlot));
SAME_LAYOUT(MsgRing, AT(MsgRing, note, Shared_MsgRing, slot) && AT(MsgRing, posted, Shared_MsgRing, posted_types) && AT(MsgRing, live, Shared_MsgRing, live) &&
    AT(MsgRing, write, Shared_MsgRing, write) && sizeof(MsgRing) == sizeof(Shared_MsgRing));
SAME_LAYOUT(CombatManager, AT(CombatManager, active, Shared_CombatManager, active) && AT(CombatManager, ring, Shared_CombatManager, ring) && AT(CombatManager, owner, Shared_CombatManager, owner));
SAME_LAYOUT(Character, AT(Character, flags, Shared_Character, health.flags42));
