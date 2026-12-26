/* Ent_LADON_MESSAGE_Trigger @ 801e92e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Xbox ET_LADON_MESSAGE (178). GC 80067ad0 case 178 -> 802706c0 builds the message
   with table 80331b3c (Trigger 801e92e0, destructor 801ed68c). 801e8f80 switches on
   the type at +0x14 and uses +0x18 as its argument.
   80066998 reads the parent through the incoming entity. 801e81f4 sets r13-0x6800. */
#include "match/ctx.h"

struct LadonManager;
struct LadonMessage {
    char p0[0x14];
    u32 type;
    u32 arg;
};

extern struct LadonManager *sda13_m6800;
u8 Entity_parent_allows(struct LadonMessage *);
void LadonManager_handle_message(struct LadonManager *, u32, u32);

void Trigger__12LadonMessageFP15EntityInterface(struct LadonMessage *message) {
    if (Entity_parent_allows(message)) {
        LadonManager_handle_message(sda13_m6800, message->type, message->arg);
    }
}
