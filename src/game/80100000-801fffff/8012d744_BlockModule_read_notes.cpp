/* BlockModule_read_notes @ 8012d744  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Views: the character at +0x2c is the full 0xea0-byte object (callees read +0x34c at 8012ddc8 and +0x352 at
 * 8012ed60), its battle record is 0x84 bytes, D_80360434 is the 0x14-byte {f32, f32, u8, f32, f32} block, and this
 * object's helpers read no further than +0x76 (8012d9a4, 8012dd84, 8012dc4c, 8012e744, 8012ee94).
 * Reads the events for bit 1 << +0x1c and hands each kind to the helpers of this object (BlockModule_end_block,
 * BlockModule_recompute, BlockModule_on_attack, BlockModule_start_missile_block, BlockModule_start_bash_block). Xbox 0x000b42e0 has the same switch.
 * Structural twin 8013081c (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper. */
/* GC 8012d4b4 selects the message mask. Queue layout, activity ID, and owner
 * follow w6_types.h. GC 8012f3d0 tests wanted_octant at +0x76, 8012e6ac
 * checks next_time at +0x50. GC 8012d9f4 timestamps message 4 with argument 5.
 * The branch at 8012d958 targets BlockModule_start_bash_block. */
/* GC 8005de00 gives the character stride; 80073078..88 and the distinct base in 8007496c bound the clock. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "match/message_ring.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef struct {
    char p0[0x1c];
    int moduleId;
    char p20[0x28 - 0x20];
    CombatManager *manager;
    Character *owner;
    char p30[0x50 - 0x30];
    f32 next_time;
    char p54[0x68 - 0x54];
    f32 lastType4Arg5Time;
    char p6c[0x74 - 0x6c];
    Bits8 flags;
    char p75;
    u8 wanted_octant;
} BlockModule;

/* 0x14 bytes: fn_80073034 writes all five fields (80073078..80073088), +0x8 only by stb/lbz; next symbol at +0x14 */
typedef struct { f32 now, step; u8 x8; f32 xc, x10; } Clock;
extern Clock D_80360434;

extern "C" void end_block__11BlockModuleFv(BlockModule *);
extern "C" void choose_state__11BlockModuleFv(BlockModule *);
extern "C" void BlockModule_on_attack(BlockModule *, Character *, int);
extern "C" void BlockModule_start_missile_block(BlockModule *, Character *);
extern "C" void BlockModule_start_bash_block(BlockModule *, Character *, int);

static inline int activityId(Character *attacker) {
    return attacker->activity.data.id;
}

static inline u8 can_bash_or_kick(BattleStats *s) { /* battle_stats_bits.h: BS_CAN_BASH, BS_CAN_KICK */
    u8 r = 0;

    if (s->flags79.b7 || s->flags7a.b0) {
        r = 1;
    }
    return r;
}

extern "C" void BlockModule_read_notes(BlockModule *o) {
    MsgSlot *message;

    for (message = MsgRing_First(&o->manager->ring, 1 << o->moduleId); message != 0; message = MsgRing_Next(&o->manager->ring)) {
        switch (message->type) {
        case 0x1000:
            end_block__11BlockModuleFv(o);
            choose_state__11BlockModuleFv(o);
            break;
        case 8:
            switch (message->arg2.kind) {
            case 0:
            case 1:
            case 2:
            case 4:
                BlockModule_on_attack(o, message->arg.sender, message->arg2.kind);
                break;
            case 6:
                if (!o->flags.b3) {
                    break;
                }
                /* fall through */
            case 5:
                BlockModule_start_missile_block(o, message->arg.sender);
                break;
            }
            break;
        case 0x4000:
            BlockModule_start_bash_block(o, message->arg.sender, message->arg2.kind);
            break;
        case 0x80000:
            if (can_bash_or_kick(o->owner->health.stats)) {
                o->flags.b6 = message->arg2.on;
                o->wanted_octant = message->arg.value;
            }
            break;
        case 4:
            if (message->arg.sender != 0 && message->arg2.kind <= 2 && activityId(message->arg.sender) == 0x24) {
                end_block__11BlockModuleFv(o);
                choose_state__11BlockModuleFv(o);
            }
            if (message->arg2.kind == 5) {
                o->lastType4Arg5Time = D_80360434.now;
            }
            o->next_time = 0.0f;
            choose_state__11BlockModuleFv(o);
            break;
        }
    }
}
