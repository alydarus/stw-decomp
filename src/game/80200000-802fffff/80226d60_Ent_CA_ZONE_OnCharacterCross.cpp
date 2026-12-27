/* Ent_CA_ZONE_OnCharacterCross @ 80226d60  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review edits by Codex GPT-6.3 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* By the sender's mode (+0x4c): 0 hands its byte to 801e2fa8, 1 posts message 0x4000000 with its float.
   Xbox 0x118c60 is the same dispatch, 0x118bd0 the post as a manager method, 0x118c10 the setter of +0x44, +0x48, +0x4c.
   GC 80226da4 calls 801e2fa8 with r5 still holding this function's third argument, and 801e2fa8 stores it (801e3154).
   The handler at 801371d4..801371f0 keeps the float only if the byte is set, 1e30 otherwise, hence value / on.
   Character+0x548 is combat_mgr (character_generated.h). It is read by name at each use; the DOL loads it once.
   Ring, manager and methods have the form of 800a0f10 and 800a1138. Xbox 0x6eb60 is the cancel, 0x6ebc0 the send.
   NoteType is inferred from the switches on slot +0xc at 80136c0c..80136cac and 80127304..80127368.
   The first handles 0x4000000 and 0x80000 (80136c94..80136cac). The second handles 0x8000000
   (8012735c..80127364), posted to this ring at 801e29dc..801e29f0. Cancellation can read any live type.
   A freed slot gets 1 (801e2ffc..801e3008 and 80226df4..80226e00). The original labels are unknown.
   The local and declaration order are inferred. With int the test differs in register allocation.
   The diagnostic uses the external pool at 80308878 + 0x172 (80226f14..80226f1c).
   The DOL has 0x172 format bytes followed by a 93-byte diagnostic including its terminator.
   The initial slot index is unchecked at 80226e94..80226ea8 and Xbox 0x6ebf0..0x6ebf6.
   ORIGINAL UNDEFINED BEHAVIOUR at 80226f2c..80226f3c. After 8007bad8 and the returning stub
   8007bb7c, a full ring gives a null slot and the caller still writes through it (Xbox 0x6ec1a returns 0,
   and 0x118bfc writes). No guard is added. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/shared/character.h"

struct MessageText_80308878 {
    char format_names[0x172];
    char diagnostic[93];
};

extern "C" {
extern const MessageText_80308878 D_80308878 = { { 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 53, 53, 53, 32, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 53, 54, 53, 32, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 49, 53, 53, 53, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 52, 52, 52, 52, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 56, 56, 56, 32, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 56, 56, 56, 56, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 88, 56, 56, 56, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 71, 82, 69, 89, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 68, 88, 84, 49, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 68, 88, 84, 50, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 68, 88, 84, 51, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 68, 88, 84, 52, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 68, 88, 84, 53, 0, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 67, 79, 85, 78, 84, 0, 67, 79, 77, 80, 82, 69, 83, 83, 69, 68, 95, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 68, 88, 84, 49, 0, 67, 79, 77, 80, 82, 69, 83, 83, 69, 68, 95, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 68, 88, 84, 51, 0, 67, 79, 77, 80, 82, 69, 83, 83, 69, 68, 95, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 68, 88, 84, 53, 0, 67, 79, 77, 80, 82, 69, 83, 83, 69, 68, 95, 80, 73, 88, 69, 76, 95, 70, 79, 82, 77, 65, 84, 95, 67, 79, 85, 78, 84, 0 }, { 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 70, 97, 105, 108, 101, 100, 32, 116, 111, 32, 102, 105, 110, 100, 32, 97, 32, 109, 101, 115, 115, 97, 103, 101, 63, 63, 63, 63, 63, 63, 10, 0 } };
void Debug_Printf(const char *fmt, ...);
s32 Debug_FlushPrint_stub(void);
}

namespace {
/* A live note carries one bit of the posted mask. */
enum NoteType {
    NOTE_1 = 1,
    NOTE_80000 = 0x80000,
    NOTE_4000000 = 0x4000000,
    NOTE_8000000 = 0x8000000
};


/* functions of this file on the shared MsgRing */
struct NoteRing : MsgRing {
    MsgSlot *take(NoteType type)
    {
        posted_types |= type;
        s8 at = write;
        s8 first = at;
        do {
            MsgSlot *n = &slot[at];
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
        Debug_Printf(D_80308878.diagnostic);
        Debug_FlushPrint_stub();
        return 0;
    }
};

/* functions of this file on the shared CombatManager */
struct CombatManagerFns : CombatManager {
    void cancel(NoteType wanted)
    {
        NoteType type;
        MsgRing *r = &ring;
        int k;
        for (k = 0; k < 10; k++) {
            if (r->slot[k].is_free == 0) {
                type = (NoteType)r->slot[k].type;
                if (type == wanted) {
                    r->slot[k].is_free = 1;
                    r->slot[k].type = NOTE_1;
                    r->slot[k].flag = 0;
                    r->live--;
                    break;
                }
            }
        }
    }
    MsgSlot *send(NoteType type)
    {
        MsgRing *r = &ring;
        if (r->posted_types & type)
            cancel(type);
        return ((NoteRing *)r)->take(type);
    }
    void post(f32 value, u8 on)
    {
        if (active == 0)
            cancel(NOTE_4000000);
        MsgSlot *n = send(NOTE_4000000);
        n->arg.range = value;
        n->arg2.on = on;
        n->flag = 1;
    }
};


struct Ent_CA_ZONE {
    char p0[0x44];
    u8 arg;
    char p45[3];
    f32 value;
    int mode;
};
} // namespace

extern "C" void CombatManager_PostOctant(CombatManager *m, u8 arg, u8 on);

extern "C" void OnCharacterCross__11Ent_CA_ZONEFP9CharacterUc(Ent_CA_ZONE *s, Character *c, u8 on)
{
    if (c != 0 && c->combat_mgr != 0) {
        if (s->mode == 0)
            CombatManager_PostOctant(c->combat_mgr, s->arg, on);
        else if (s->mode == 1)
            ((CombatManagerFns *)c->combat_mgr)->post(s->value, on);
    }
}
