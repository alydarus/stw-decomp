/* RangeTask_update @ 801e2838  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review edits by Codex GPT-6.3 Astra) */
/* Only the pooled strings are evidenced, not linked pointers to them. The file-local lists are const
   and unreferenced. The object puts them in .rodata, separate from the 511-byte .data pool at 80302ac0.
   The team mask is the same lookup as 801d34fc..51c. The original does not check the shift at 801e2924
   or the row at 801e292c. 800ab7f8..838 uses the 22-team limit. */
/* One step of a growing sweep over the character list: up to four characters per call get message 0x8000000 in their
   combat manager's ring, with the owner (+4) and the squared range (+0x14) as payload. When the list ends the position
   goes back to 0 and the range doubles, 20 again after 320.
   Evidence:
   - +0x310 is Health and +0x548 the combat manager (character_generated.h); 800a0798 takes the Health pointer and two
     bytes (signatures_800.csv). World 80358f58: list +8, stride 0xea0 (801e28e4, 801e28f8), unsigned count at +0x4aa.
   - the step of 4 is a function-local static: guard byte at r13-0x6830, value at r13-0x6834 (801e2868..80).
   - the ring and its cancel / take / send methods are those of the published include/game/combat_note_ring.h (Xbox
     ring post 0x6ebc0); here the payload is a pointer at +0 and a float at +4 (801e2a54, 801e2a5c).
   - grey area, Team: the row of the 22-row alliance table 8038ca98 (800ab55c) is a kind code held in a full word and
     cut to a byte only for the lookup: 801d34fc..0c and 801736e8..f4 read it from a word (lwz, then rlwinm 2,22,29).
     Here the byte field gets the same mask at 801e2928, which a plain byte index would not have.
   - grey area, string arrays: the text is pooled at 80302ac0 + 0x1a2 and its address is rebuilt inside the loop
     (801e2a38..40), so it is a literal of this unit. The strings listed before it are the ones that stand there in the
     DOL, in that order (80302ac0..80302c61): the 18 pixel format names and the four names used by the same unit at
     801e012c (+0x172), 801e0198 (+0x184), 801e0280 (+0x18b) and 801e0338 (+0x195).
   ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose): with all ten slots busy take() calls the diagnostic 8007bad8 and
   the stub 8007bb7c, which returns, and gives back a null slot; the three payload stores still go through it
   (801e2a50..60). Xbox: 0x6ebc0 returns 0 after the diagnostic. No guard is added. */
#include "match/ctx.h"
#include "include/shared/limits.h"

extern "C" {
extern u32 D_8038ca98[];
void Debug_Printf(const char *fmt, ...);
s32 Debug_FlushPrint_stub(void);
void Tactics_NotifyAttackAllowed(char *health, u8 a, u8 b);
}

static const char *const pixel_format_names[] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *const unit_names[] = { "%s_Trigger_Medusa", "%s_m%d", "%s_Medusa", "%s_Stopwatch" };

namespace {
enum Team { TEAM_FIRST, TEAM_COUNT = 22 };

struct Character;

struct MsgSlot {
    Character *from;
    f32 range2;
    u8 is_free;
    u8 flag;
    u8 pa[2];
    int type;
    int listeners;
};

struct MsgRing {
    MsgSlot note[10];
    u32 posted;
    u8 pcc[9];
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

    MsgSlot *take(int type)
    {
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
        Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++"
                    "Failed to find a message??????\n");
        Debug_FlushPrint_stub();
        return 0;
    }
};

struct CombatManager {
    u8 on;
    char p1[7];
    MsgRing ring;

    MsgSlot *send(int type)
    {
        MsgRing *r = &ring;
        if (r->posted & type)
            r->cancel(type);
        return r->take(type);
    }
};

struct Character {
    char p0[0x232];
    u8 team;
    char p233[0x310 - 0x233];
    char health[0x548 - 0x310];
    CombatManager *mgr;
    char p54c[0xea0 - 0x54c];
};

struct World {
    char p0[8];
    Character *list;
    char pc[POOL_AT(0x4aa) - 0xc];
    u16 count;
};

struct O_801e2838 {
    char p0[4];
    Character *who;
    char p8[8];
    int next;
    f32 range;
};
} // namespace

extern "C" World D_80358f58;

/* the bit of c's team in the row of another team */
static inline u32 table_bit(const Character *c, Team row)
{
    return (1u << c->team) & D_8038ca98[(u8)row];
}

extern "C" void RangeTask_update(O_801e2838 *o)
{
    Tactics_NotifyAttackAllowed(o->who->health, 0, 1);
    static int batch = 4;
    Character *who;
    int first = o->next;
    int end = first + batch;
    f32 range2 = o->range * o->range;
    o->next = end;
    u32 count = D_80358f58.count;
    if (end > count) {
        o->next = 0;
        end = count;
        o->range *= 2.0f;
        if (o->range > 320.0f)
            o->range = 20.0f;
    }
    for (int i = first; i < end; i++) {
        Character *c = &D_80358f58.list[i];
        CombatManager *mgr = c->mgr;
        if (mgr) {
            who = o->who;
            if (table_bit(c, (Team)who->team) && mgr->on) {
                MsgSlot *n = mgr->send(0x8000000);
                n->from = who;
                n->range2 = range2;
                n->flag = 1;
            }
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(MsgSlot, AT(MsgSlot, from, Shared_MsgSlot, arg.sender) && AT(MsgSlot, range2, Shared_MsgSlot, arg2.range2) && AT(MsgSlot, is_free, Shared_MsgSlot, is_free) &&
    AT(MsgSlot, flag, Shared_MsgSlot, flag) && AT(MsgSlot, type, Shared_MsgSlot, type) && AT(MsgSlot, listeners, Shared_MsgSlot, listeners) &&
    sizeof(MsgSlot) == sizeof(Shared_MsgSlot));
SAME_LAYOUT(MsgRing, AT(MsgRing, note, Shared_MsgRing, slot) && AT(MsgRing, posted, Shared_MsgRing, posted_types) && AT(MsgRing, live, Shared_MsgRing, live) &&
    AT(MsgRing, write, Shared_MsgRing, write) && sizeof(MsgRing) == sizeof(Shared_MsgRing));
SAME_LAYOUT(CombatManager, AT(CombatManager, on, Shared_CombatManager, active) && AT(CombatManager, ring, Shared_CombatManager, ring));
SAME_LAYOUT(Character, AT(Character, team, Shared_Character, alliance_group) && AT(Character, health, Shared_Character, health) && AT(Character, mgr, Shared_Character, combat_mgr) &&
    sizeof(Character) == sizeof(Shared_Character));
