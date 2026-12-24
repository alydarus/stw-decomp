/* Ent_CONVERSATION_init @ 801d1ed0  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 182 to 80270a04, which builds this class (vtable 803306d8);
   the Xbox build names type 182 ET_CONVERSATION.
   init: the loader calls it on the new object with two words of the record.
   first / last / current: +0x14, +0x18, +0x1c as used by the Trigger slot (801d1ef8). */
#include "match/ctx.h"

typedef struct {
    char p0[0x14];
    int first;
    u32 last;       /* 0xffffffff: none */
} Ent_CONVERSATION;

typedef struct {
    int first;
    u32 last;
} ConversationIds;

void Ent_CONVERSATION_init(Ent_CONVERSATION *conversation, const ConversationIds *ids) {
    conversation->first = ids->first;
    conversation->last = ids->last;
    if (conversation->last == 0) {
        conversation->last = 0xffffffff;
    }
}
