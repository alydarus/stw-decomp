/* 8024b864 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusSpecialModule_read_notes; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* Sejanus' special module (constructor 8024a940) reads its messages. Every hit he is told of fills his gauge up to level_max; once it has
 * reached need he can start his attack (8024bbb4), and further hits only bring it down to need again. */
#include "match/ctx.h"
#include "match/combat_module.h"
#include "match/message_ring.h"
#include "match/message_types.h"

struct SejanusSpecialModule {
    CombatModule base;
    char p44[0x8c - 0x44];
    f32 need;                   /* 0x8c */
    f32 level;
    f32 level_max;
    char p98[0xa4 - 0x98];
    Bits8 flagsa4;
};
/* a step towards to, not beyond it */
static inline void StepDown(f32 &value, f32 step, const f32 &to)
{
    value -= step;
    if (value < to && value + step >= to) value = to;
}
extern "C" void SejanusSpecialModule_read_notes(SejanusSpecialModule *module);
void SejanusSpecialModule_read_notes(SejanusSpecialModule *module)
{
    for (MsgSlot *message = MsgRing_First(&module->base.manager->ring, 1 << module->base.module_index); message; message = MsgRing_Next(&module->base.manager->ring)) {
        switch (message->type) {
        case MSG_NEW_TARGET:
            module->base.target = message->arg.sender;
            break;
        case MSG_WAS_HIT:
            if (module->level >= module->need) {
                StepDown(module->level, 0.5f, module->need);
            } else if (!module->flagsa4.b5) {
                module->level += 1.0f;
                if (module->level > module->level_max) module->level = module->level_max;
            }
            break;
        case MSG_ATTACK_AT_ME:
            break;
        }
    }
}
